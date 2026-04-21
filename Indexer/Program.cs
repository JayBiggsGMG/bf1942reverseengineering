using Index42.Database;
using Index42.Services;
using Microsoft.Extensions.Configuration;

namespace Index42.Indexer;

class Program
{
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

        var rootPaths = configuration.GetSection("RootPaths").Get<Dictionary<string, string>>();
        var workspaceRoot = Directory.GetParent(Directory.GetCurrentDirectory()).FullName;

        foreach (var kvp in rootPaths)
        {
            var binarySource = kvp.Key;
            var relativePath = kvp.Value;
            var fullPath = Path.Combine(workspaceRoot, relativePath);

            if (Directory.Exists(fullPath))
            {
                var scanner = new FileScanner(functionService, fullPath);
                int count = scanner.ScanAndIndex(binarySource, relativePath);
                Console.WriteLine($"Scanned {count} files for {binarySource}");
            }
            else
            {
                Console.WriteLine($"Directory {fullPath} does not exist for {binarySource}");
            }
        }

        int totalFunctions = functionService.GetFunctionCount();
        Console.WriteLine($"Total functions inserted: {totalFunctions}");
    }
}