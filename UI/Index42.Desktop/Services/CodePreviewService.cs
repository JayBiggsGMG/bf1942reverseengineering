using System.IO;
using System.Text.RegularExpressions;

namespace Index42.Desktop.Services;

public class CodePreviewService
{
    public string LoadFunctionText(string filePath, string functionName)
    {
        if (!File.Exists(filePath))
        {
            return "Source file not found.";
        }

        string content;
        try
        {
            content = File.ReadAllText(filePath);
        }
        catch (Exception ex)
        {
            return $"Failed to read source file: {ex.Message}";
        }

        var extracted = ExtractFunctionBlock(content, functionName);
        if (!string.IsNullOrWhiteSpace(extracted))
        {
            return extracted;
        }

        return "Function block could not be extracted. Showing full file content.\n\n" + content;
    }

    private static string ExtractFunctionBlock(string content, string functionName)
    {
        var signatureRegex = new Regex(
            @"(?m)^\s*(?:[A-Za-z_]\w*[\w\s\*\(\)]*?\s+)?" + Regex.Escape(functionName) + @"\s*\([^;{}]*\)\s*\{",
            RegexOptions.Compiled);

        var match = signatureRegex.Match(content);
        if (!match.Success)
        {
            return string.Empty;
        }

        var openingBraceIndex = content.IndexOf('{', match.Index);
        if (openingBraceIndex < 0)
        {
            return string.Empty;
        }

        var depth = 0;
        for (var i = openingBraceIndex; i < content.Length; i++)
        {
            var ch = content[i];
            if (ch == '{')
            {
                depth++;
            }
            else if (ch == '}')
            {
                depth--;
                if (depth == 0)
                {
                    return content.Substring(match.Index, i - match.Index + 1);
                }
            }
        }

        return string.Empty;
    }
}
