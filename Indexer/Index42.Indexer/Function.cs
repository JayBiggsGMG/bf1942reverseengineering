namespace Index42.Indexer;

public class Function
{
    public int Id { get; set; }
    public required string Name { get; set; }
    public required string RelativePath { get; set; }
    public required string BinarySource { get; set; }
    public required string FullPath { get; set; }
}