using Microsoft.Data.Sqlite;

namespace Index42.Indexer;

public class FunctionService
{
    private readonly SqliteConnection _connection;

    public FunctionService(SqliteConnection connection)
    {
        _connection = connection;
    }

    public bool InsertFunction(Function function)
    {
        var query = "INSERT OR IGNORE INTO Functions (name, relative_path, binary_source, full_path) VALUES (@name, @relativePath, @binarySource, @fullPath)";
        using var command = new SqliteCommand(query, _connection);
        command.Parameters.AddWithValue("@name", function.Name);
        command.Parameters.AddWithValue("@relativePath", function.RelativePath);
        command.Parameters.AddWithValue("@binarySource", function.BinarySource);
        command.Parameters.AddWithValue("@fullPath", function.FullPath);
        return command.ExecuteNonQuery() > 0;
    }

    public int GetFunctionCount() => GetCount("Functions");

    private int GetCount(string tableName)
    {
        var query = $"SELECT COUNT(*) FROM {tableName}";
        using var command = new SqliteCommand(query, _connection);
        return Convert.ToInt32(command.ExecuteScalar());
    }
}