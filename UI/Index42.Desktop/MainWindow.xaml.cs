using System.Collections.Generic;
using System.IO;
using System.Linq;
using System.Text;
using System.Windows;
using System.Windows.Controls;
using System.Windows.Controls.Primitives;
using System.Windows.Threading;
using System.Windows.Media;
using Index42.Desktop.Models;
using Index42.Desktop.Services;

namespace Index42.Desktop;

public partial class MainWindow : Window
{
    private readonly DatabaseService _databaseService = new();
    private readonly SettingsService _settingsService = new();
    private readonly CodePreviewService _codePreviewService = new();
    private bool _suppressFilterEvents;

    public MainWindow()
    {
        InitializeComponent();

        InitializeFilters();
        ApplySavedTheme();
        LoadResults();
    }

    private void InitializeFilters()
    {
        _suppressFilterEvents = true;

        PcFilterCheckBox.IsChecked = true;
        LinuxFilterCheckBox.IsChecked = true;
        MacFilterCheckBox.IsChecked = true;
        DebugFilterCheckBox.IsChecked = true;

        _suppressFilterEvents = false;
    }

    private void LoadResults()
    {
        try
        {
            var searchTerm = SearchTextBox.Text.Trim();
            var selectedBinaries = GetSelectedBinaries();
            var untaggedOnly = UntaggedOnlyCheckBox.IsChecked == true;

            if (selectedBinaries.Count == 0)
            {
                var emptyRows = new List<FunctionRow>();
                ResultsDataGrid.ItemsSource = emptyRows;
                StatusTextBlock.Text = "Loaded 0 functions. No binary source filters selected.";
                ClearPreview();
                return;
            }

            var rows = _databaseService.GetFunctions(searchTerm, selectedBinaries, untaggedOnly);
            ResultsDataGrid.ItemsSource = rows;

            var selectedCount = rows.Count(r => r.IsSelected);
            StatusTextBlock.Text = $"Loaded {rows.Count} functions from {_databaseService.DatabasePath}. Selected: {selectedCount}";

            if (rows.Count > 0)
            {
                ResultsDataGrid.SelectedIndex = 0;
            }
            else
            {
                ClearPreview();
            }
        }
        catch (Exception ex)
        {
            StatusTextBlock.Text = $"Failed to load functions: {ex.Message}";
            ClearPreview();
        }
    }

    private List<string> GetSelectedBinaries()
    {
        var selected = new List<string>();

        if (PcFilterCheckBox.IsChecked == true)
        {
            selected.Add("PCClient");
        }

        if (LinuxFilterCheckBox.IsChecked == true)
        {
            selected.Add("LinuxServer");
        }

        if (MacFilterCheckBox.IsChecked == true)
        {
            selected.Add("MacClient");
        }

        if (DebugFilterCheckBox.IsChecked == true)
        {
            selected.Add("Debugger");
        }

        return selected;
    }

    private void ClearPreview()
    {
        FilePathTextBlock.Text = "-";
        BinarySourceTextBlock.Text = "-";
        TagsTextBlock.Text = "-";
        FunctionPreviewTextBox.Text = string.Empty;
    }

    private void LoadPreview(FunctionRow? row)
    {
        if (row is null)
        {
            ClearPreview();
            return;
        }

        FilePathTextBlock.Text = row.FullPath;
        BinarySourceTextBlock.Text = row.BinarySource;
        TagsTextBlock.Text = string.IsNullOrWhiteSpace(row.Tags) ? "(none)" : row.Tags;
        FunctionPreviewTextBox.Text = _codePreviewService.LoadFunctionText(row.FullPath, row.Name);
    }

    private void ApplySavedTheme()
    {
        var settings = _settingsService.Load();
        var lightMode = string.Equals(settings.Theme, "Light", StringComparison.OrdinalIgnoreCase);
        LightModeToggle.IsChecked = lightMode;
        ApplyTheme(lightMode ? ThemeKind.Light : ThemeKind.Dark);
    }

    private void ApplyTheme(ThemeKind theme)
    {
        var palette = ThemePalette.ForTheme(theme);

        Resources["WindowBackgroundBrush"] = new SolidColorBrush((Color)ColorConverter.ConvertFromString(palette.WindowBackground));
        Resources["PanelBackgroundBrush"] = new SolidColorBrush((Color)ColorConverter.ConvertFromString(palette.PanelBackground));
        Resources["PanelBorderBrush"] = new SolidColorBrush((Color)ColorConverter.ConvertFromString(palette.PanelBorder));
        Resources["CardBackgroundBrush"] = new SolidColorBrush((Color)ColorConverter.ConvertFromString(palette.CardBackground));
        Resources["PrimaryTextBrush"] = new SolidColorBrush((Color)ColorConverter.ConvertFromString(palette.PrimaryText));
        Resources["SecondaryTextBrush"] = new SolidColorBrush((Color)ColorConverter.ConvertFromString(palette.SecondaryText));
        Resources["HeaderTextBrush"] = new SolidColorBrush((Color)ColorConverter.ConvertFromString(palette.HeaderText));
        Resources["AccentBrush"] = new SolidColorBrush((Color)ColorConverter.ConvertFromString(palette.Accent));
        Resources["InputBackgroundBrush"] = new SolidColorBrush((Color)ColorConverter.ConvertFromString(palette.InputBackground));
        Resources["InputBorderBrush"] = new SolidColorBrush((Color)ColorConverter.ConvertFromString(palette.InputBorder));
        Resources["GridLineBrush"] = new SolidColorBrush((Color)ColorConverter.ConvertFromString(palette.GridLine));
    }

    private void SearchTextBox_TextChanged(object sender, System.Windows.Controls.TextChangedEventArgs e)
    {
        if (_suppressFilterEvents)
        {
            return;
        }

        LoadResults();
    }

    private void FilterControl_Changed(object sender, RoutedEventArgs e)
    {
        if (_suppressFilterEvents)
        {
            return;
        }

        LoadResults();
    }

    private void ResultsDataGrid_SelectionChanged(object sender, System.Windows.Controls.SelectionChangedEventArgs e)
    {
        LoadPreview(ResultsDataGrid.SelectedItem as FunctionRow);
    }

    private void CopySelectedButton_Click(object sender, RoutedEventArgs e)
    {
        if (ResultsDataGrid.ItemsSource is not List<FunctionRow> rows)
        {
            return;
        }

        var selectedRows = rows.Where(r => r.IsSelected).ToList();
        if (selectedRows.Count == 0)
        {
            StatusTextBlock.Text = "No functions selected to copy.";
            return;
        }

        var payload = BuildClipboardPayload(selectedRows);
        Clipboard.SetText(payload);
        StatusTextBlock.Text = $"Copied {selectedRows.Count} selected functions (including content) grouped by binary source.";
    }

    private string BuildClipboardPayload(List<FunctionRow> selectedRows)
    {
        var sb = new StringBuilder();
        sb.AppendLine("Index42 - Selected Functions Export");
        sb.AppendLine($"Copied At: {DateTime.Now:yyyy-MM-dd HH:mm:ss}");
        sb.AppendLine();

        foreach (var group in selectedRows.GroupBy(r => r.BinarySource).OrderBy(g => g.Key))
        {
            sb.AppendLine($"==================== SOURCE: {group.Key} ====================");
            sb.AppendLine();

            foreach (var row in group.OrderBy(r => r.Name).ThenBy(r => r.RelativePath))
            {
                var tags = string.IsNullOrWhiteSpace(row.Tags) ? "(none)" : row.Tags;
                var content = _codePreviewService.LoadFunctionText(row.FullPath, row.Name);

                sb.AppendLine("-------------------- FUNCTION --------------------");
                sb.AppendLine($"Function Name: {row.Name}");
                sb.AppendLine($"Filename: {Path.GetFileName(row.FullPath)}");
                sb.AppendLine($"Relative Path: {row.RelativePath}");
                sb.AppendLine($"Full Path: {row.FullPath}");
                sb.AppendLine($"Binary Source: {row.BinarySource}");
                sb.AppendLine($"Tags: {tags}");
                sb.AppendLine("Content:");
                sb.AppendLine(content);
                sb.AppendLine("--------------------------------------------------");
                sb.AppendLine();
            }

            sb.AppendLine();
        }

        return sb.ToString();
    }

    private void OpenSelectedButton_Click(object sender, RoutedEventArgs e)
    {
        if (ResultsDataGrid.ItemsSource is not List<FunctionRow> rows)
        {
            return;
        }

        var selectedRows = rows.Where(r => r.IsSelected).ToList();

        if (selectedRows.Count == 0)
        {
            StatusTextBlock.Text = "No checked functions to open.";
            return;
        }

        int opened = 0;
        foreach (var path in selectedRows.Select(r => r.FullPath).Distinct())
        {
            if (!File.Exists(path))
            {
                continue;
            }

            try
            {
                System.Diagnostics.Process.Start(new System.Diagnostics.ProcessStartInfo(path)
                {
                    UseShellExecute = true
                });
                opened++;
            }
            catch
            {
            }
        }

        StatusTextBlock.Text = opened > 0
            ? $"Opened {opened} file(s) in external editor."
            : "No files were opened. Verify file paths and editor association.";
    }

    private void RefreshButton_Click(object sender, RoutedEventArgs e)
    {
        LoadResults();
    }

    private void LightModeToggle_Changed(object sender, RoutedEventArgs e)
    {
        var isLight = LightModeToggle.IsChecked == true;
        ApplyTheme(isLight ? ThemeKind.Light : ThemeKind.Dark);
        _settingsService.Save(new UiSettings { Theme = isLight ? "Light" : "Dark" });
        StatusTextBlock.Text = isLight ? "Theme set to Light mode." : "Theme set to Dark mode.";
    }
}