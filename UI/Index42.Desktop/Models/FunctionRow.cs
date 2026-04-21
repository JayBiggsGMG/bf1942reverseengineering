namespace Index42.Desktop.Models;

public class FunctionRow
{
    public int Id { get; set; }
    public string Name { get; set; } = string.Empty;
    public string RelativePath { get; set; } = string.Empty;
    public string BinarySource { get; set; } = string.Empty;
    public string FullPath { get; set; } = string.Empty;
    public string Tags { get; set; } = string.Empty;
    public bool IsSelected { get; set; }
}
