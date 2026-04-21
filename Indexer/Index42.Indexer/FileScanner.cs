using System.Text.RegularExpressions;

namespace Index42.Indexer;

public record ScanResult(
    int FilesScanned,
    int FunctionsDetected,
    int FunctionsInserted,
    int FallbackFiles,
    bool ExtractionActive);

public class FileScanner
{
    private readonly FunctionService _functionService;
    private readonly string _rootPath;
    private static readonly HashSet<string> ExcludedFunctionNames =
    [
        "if", "for", "while", "switch", "return", "sizeof", "do", "else", "case", "goto"
    ];

    private static readonly Regex FunctionRegex = new(
        @"(?m)^\s*(?!if\b|for\b|while\b|switch\b|return\b|sizeof\b)(?:[A-Za-z_]\w*[\w\s\*\(\)]*?\s+)?([A-Za-z_]\w*)\s*\([^;{}]*\)\s*\{",
        RegexOptions.Compiled);

    public FileScanner(FunctionService functionService, string rootPath)
    {
        _functionService = functionService;
        _rootPath = rootPath;
    }

    public ScanResult ScanAndIndex(string binarySource, string relativeRoot, int? maxFiles = null)
    {
        IEnumerable<string> filesQuery = Directory.EnumerateFiles(_rootPath, "*.c", SearchOption.AllDirectories);
        if (maxFiles.HasValue)
        {
            filesQuery = filesQuery.Take(maxFiles.Value);
        }

        var files = filesQuery.ToList();
        int filesScanned = 0;
        int functionsDetected = 0;
        int functionsInserted = 0;
        int fallbackFiles = 0;
        bool extractionActive = false;

        foreach (var file in files)
        {
            filesScanned++;

            var relativePathUnderRoot = Path.GetRelativePath(_rootPath, file);
            var relativePath = Path.Combine(relativeRoot, relativePathUnderRoot);
            var functionNames = ExtractFunctionNames(file);
            if (functionNames.Count > 0)
            {
                extractionActive = true;
            }

            if (functionNames.Count == 0)
            {
                fallbackFiles++;
                functionNames.Add(Path.GetFileNameWithoutExtension(file));
            }

            functionsDetected += functionNames.Count;

            int insertedForFile = 0;
            foreach (var functionName in functionNames)
            {
                var function = new Function
                {
                    Name = functionName,
                    RelativePath = relativePath,
                    BinarySource = binarySource,
                    FullPath = file
                };

                if (_functionService.InsertFunction(function))
                {
                    insertedForFile++;
                    functionsInserted++;
                }
            }

            var functionNamesText = string.Join(", ", functionNames);
            Console.WriteLine($"[{binarySource}] file={relativePath}; functions detected={functionNames.Count}; names=[{functionNamesText}]; inserted={insertedForFile}");
        }

        return new ScanResult(filesScanned, functionsDetected, functionsInserted, fallbackFiles, extractionActive);
    }

    private static List<string> ExtractFunctionNames(string filePath)
    {
        string content;
        try
        {
            content = File.ReadAllText(filePath);
        }
        catch
        {
            return [];
        }

        var names = new HashSet<string>(StringComparer.Ordinal);
        foreach (Match match in FunctionRegex.Matches(content))
        {
            if (match.Groups.Count < 2)
            {
                continue;
            }

            var name = match.Groups[1].Value;
            if (!string.IsNullOrWhiteSpace(name) && !ExcludedFunctionNames.Contains(name))
            {
                names.Add(name);
            }
        }

        return names.ToList();
    }
}