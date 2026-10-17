
param(
    [Parameter(Mandatory = $true)]
    [string]$SourceFile
)

$ErrorActionPreference = "Stop"

$gcc = "C:\msys64\ucrt64\bin\gcc.exe"

if (!(Test-Path -LiteralPath $gcc)) {
    Write-Error "64-bit GCC not found at $gcc"
    exit 1
}

$source = (Resolve-Path -LiteralPath $SourceFile).Path
$directory = Split-Path -Parent $source
$name = [System.IO.Path]::GetFileNameWithoutExtension($source)
$exe = Join-Path $directory "$name.exe"

# Remove the previous build so an old executable cannot run.
if (Test-Path -LiteralPath $exe) {
    Remove-Item -LiteralPath $exe -Force
}

Write-Host "`nBuilding $name.c ...`n"

& $gcc -Wall -Wextra -g $source -o $exe

if ($LASTEXITCODE -ne 0) {
    if (Test-Path -LiteralPath $exe) {
        Remove-Item -LiteralPath $exe -Force
    }

    Write-Host "`nBuild failed. Fix the errors above." -ForegroundColor Red
    exit 1
}

Write-Host "`nBuild successful. Running program...`n" -ForegroundColor Green

& $exe
exit $LASTEXITCODE
