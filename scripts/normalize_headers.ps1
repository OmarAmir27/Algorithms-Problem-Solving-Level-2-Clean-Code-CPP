Get-ChildItem -Path . -Filter 'Problem*.cpp' | ForEach-Object {
    $path = $_.FullName
    $lines = Get-Content $path
    if ($lines.Count -gt 0) {
        if ($lines[0] -notmatch '^// Problem') {
            $num = $_.BaseName -replace 'Problem',''
            $old = $lines[0] -replace '^//\s*',''
            $lines[0] = '// Problem ' + $num + ': ' + $old
            Set-Content -Path $path -Value $lines
        }
    }
}
