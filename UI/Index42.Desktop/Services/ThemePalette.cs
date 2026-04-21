namespace Index42.Desktop.Services;

public enum ThemeKind
{
    Dark,
    Light
}

public record ThemePalette(
    string WindowBackground,
    string PanelBackground,
    string PanelBorder,
    string CardBackground,
    string PrimaryText,
    string SecondaryText,
    string HeaderText,
    string Accent,
    string InputBackground,
    string InputBorder,
    string GridLine)
{
    public static ThemePalette ForTheme(ThemeKind theme) => theme == ThemeKind.Light
        ? new ThemePalette(
            WindowBackground: "#F4F6FA",
            PanelBackground: "#FFFFFF",
            PanelBorder: "#D4D9E3",
            CardBackground: "#EFF2F8",
            PrimaryText: "#1E2430",
            SecondaryText: "#5A667D",
            HeaderText: "#2B3344",
            Accent: "#2E7BEA",
            InputBackground: "#FFFFFF",
            InputBorder: "#C6CEDC",
            GridLine: "#E0E5EF")
        : new ThemePalette(
            WindowBackground: "#1E1F24",
            PanelBackground: "#272A31",
            PanelBorder: "#353A44",
            CardBackground: "#2E323C",
            PrimaryText: "#E9ECF1",
            SecondaryText: "#B6BECD",
            HeaderText: "#C7CFDD",
            Accent: "#4E9DFF",
            InputBackground: "#23262D",
            InputBorder: "#3E4452",
            GridLine: "#3B4150");
}
