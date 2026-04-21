using System.IO;
using System.Text;
using Microsoft.Data.Sqlite;
using Index42.Desktop.Models;

namespace Index42.Desktop.Services;

public class DatabaseService
{
    public string DatabasePath { get; private set; } = string.Empty;

    public List<FunctionRow> GetFunctions(string searchTerm, IReadOnlyList<string> binarySources, bool untaggedOnly)
    {
        DatabasePath = ResolveDatabasePath();
        var rows = new List<FunctionRow>();

        using var connection = new SqliteConnection($"Data Source={DatabasePath}");
        connection.Open();

        var queryBuilder = new StringBuilder(@"
SELECT
    f.id,
    f.name,
    f.relative_path,
    f.binary_source,
    f.full_path,
    COALESCE(t.tags, '') AS tags
FROM Functions f
LEFT JOIN (
    SELECT function_id, GROUP_CONCAT(tag_name, ', ') AS tags
    FROM Tags
    GROUP BY function_id
) t ON t.function_id = f.id
WHERE (@searchTerm = '' OR f.name LIKE '%' || @searchTerm || '%' OR f.relative_path LIKE '%' || @searchTerm || '%')
  AND (@untaggedOnly = 0 OR t.tags IS NULL OR t.tags = '')
" );

                if (binarySources.Count > 0)
                {
                        var sourceParams = binarySources.Select((_, i) => $"@source{i}");
                        queryBuilder.AppendLine($"  AND f.binary_source IN ({string.Join(", ", sourceParams)})");
                }

                queryBuilder.Append("ORDER BY f.binary_source, f.name, f.relative_path;");

                using var command = new SqliteCommand(queryBuilder.ToString(), connection);
        command.Parameters.AddWithValue("@searchTerm", searchTerm);
        command.Parameters.AddWithValue("@untaggedOnly", untaggedOnly ? 1 : 0);

                for (int i = 0; i < binarySources.Count; i++)
                {
                        command.Parameters.AddWithValue($"@source{i}", binarySources[i]);
                }

        using var reader = command.ExecuteReader();
        while (reader.Read())
        {
            rows.Add(new FunctionRow
            {
                Id = reader.GetInt32(0),
                Name = reader.GetString(1),
                RelativePath = reader.GetString(2),
                BinarySource = reader.GetString(3),
                FullPath = reader.GetString(4),
                Tags = reader.IsDBNull(5) ? string.Empty : reader.GetString(5)
            });
        }

        return rows;
    }

    private static string ResolveDatabasePath()
    {
        var currentDir = new DirectoryInfo(AppContext.BaseDirectory);
        while (currentDir is not null)
        {
            var localDb = Path.Combine(currentDir.FullName, "index42.db");
            if (File.Exists(localDb))
            {
                return localDb;
            }

            var backendDb = Path.Combine(currentDir.FullName, "Indexer", "Index42.Indexer", "index42.db");
            if (File.Exists(backendDb))
            {
                return backendDb;
            }

            currentDir = currentDir.Parent;
        }

        throw new FileNotFoundException("Could not locate index42.db. Run the backend indexer first.");
    }
}
