namespace Index42.Desktop.Models;

public record BinaryFilterOption(string Label, string Value)
{
    public override string ToString() => Label;
}
