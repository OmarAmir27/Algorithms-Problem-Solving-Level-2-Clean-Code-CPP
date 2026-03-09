Set-Location -LiteralPath 'c:\Users\Omara\OneDrive\Desktop\Course 5 Problem Solving'
Get-ChildItem -Filter 'Problem*.cpp' | ForEach-Object {
    $f = $_
    $first = Get-Content $f.FullName | Select-Object -First 2
    $line1 = if ($first.Count -ge 1) { $first[0] } else { '' }
    $line2 = if ($first.Count -ge 2) { $first[1] } else { '' }
    Write-Output "$($f.BaseName) -> $line1 | $line2"
}