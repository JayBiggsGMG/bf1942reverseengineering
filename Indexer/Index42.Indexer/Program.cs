using Microsoft.Extensions.Configuration;

namespace Index42.Indexer;

class Program
{
    private const int DevHardFileCap = 150;

    static void Main(string[] args)
    {
        var configuration = new ConfigurationBuilder()
            .SetBasePath(Directory.GetCurrentDirectory())
            .AddJsonFile("appsettings.json")
            .Build();

        var dbPath = "index42.db";
        var initializer = new DatabaseInitializer(dbPath);
        bool rebuild = args.Contains("--rebuild");
        initializer.Initialize(rebuild);

        using var connection = initializer.GetConnection();
        connection.Open();

        var functionService = new FunctionService(connection);

        var rootPaths = configuration.GetSection("RootPaths").Get<Dictionary<string, string>>()
            ?? throw new InvalidOperationException("Missing or invalid RootPaths configuration.");
        bool devMode = configuration.GetValue<bool?>("dev_mode") ?? true;

        var currentDir = Directory.GetCurrentDirectory();
        var workspaceRoot = Directory.GetParent(currentDir)?.Parent?.FullName
            ?? throw new InvalidOperationException($"Unable to resolve workspace root from current directory: {currentDir}");

        string modeLabel = devMode ? "DEV MODE" : "FULL MODE";
        Console.WriteLine($"Mode: {modeLabel}");

        int totalFilesScanned = 0;
        int totalFunctionsDetected = 0;
        int totalFunctionsInserted = 0;
        int totalFallbackFiles = 0;
        bool extractionActive = false;
        int remainingDevBudget = DevHardFileCap;

        foreach (var kvp in rootPaths)
        {
            var binarySource = kvp.Key;
            var relativePath = kvp.Value;
            var fullPath = Path.Combine(workspaceRoot, relativePath);

            if (devMode && remainingDevBudget <= 0)
            {
                Console.WriteLine("[DEV MODE] Hard file cap reached. Remaining sources skipped.");
                break;
            }

            if (Directory.Exists(fullPath))
            {
                var scanner = new FileScanner(functionService, fullPath);
                var maxFilesForSource = devMode ? remainingDevBudget : (int?)null;
                Console.WriteLine(devMode
                    ? $"[{binarySource}] dev cap enabled: scanning up to {maxFilesForSource} files from this source"
                    : $"[{binarySource}] scanning full source");

                var result = scanner.ScanAndIndex(binarySource, relativePath, maxFilesForSource);
                Console.WriteLine($"[{binarySource}] files scanned={result.FilesScanned}, functions detected={result.FunctionsDetected}, functions inserted={result.FunctionsInserted}, fallback files={result.FallbackFiles}");

                totalFilesScanned += result.FilesScanned;
                totalFunctionsDetected += result.FunctionsDetected;
                totalFunctionsInserted += result.FunctionsInserted;
                totalFallbackFiles += result.FallbackFiles;
                extractionActive = extractionActive || result.ExtractionActive;

                if (devMode)
                {
                    remainingDevBudget -= result.FilesScanned;
                }
            }
            else
            {
                Console.WriteLine($"Directory {fullPath} does not exist for {binarySource}");
            }
        }

        double functionsPerFileRatio = totalFilesScanned == 0 ? 0.0 : (double)totalFunctionsDetected / totalFilesScanned;

        int totalFunctionsInDatabase = functionService.GetFunctionCount();

        Console.WriteLine("----- Index42 Run Summary -----");
        Console.WriteLine($"Mode used: {modeLabel}");
        Console.WriteLine($"Files scanned: {totalFilesScanned}");
        Console.WriteLine($"Functions detected: {totalFunctionsDetected}");
        Console.WriteLine($"Functions inserted: {totalFunctionsInserted}");
        Console.WriteLine($"Functions per file ratio: {functionsPerFileRatio:F2}");
        Console.WriteLine($"Function extraction active: {(extractionActive ? "YES" : "NO")}");
        Console.WriteLine($"Fallback triggered (filename used): {(totalFallbackFiles > 0 ? "YES" : "NO")} (files: {totalFallbackFiles})");
        if (!extractionActive)
        {
            Console.WriteLine("WARNING: function extraction not active, using file-level indexing only");
        }

        Console.WriteLine($"Total functions in database: {totalFunctionsInDatabase}");
        Console.WriteLine("-------------------------------");
    }
}
