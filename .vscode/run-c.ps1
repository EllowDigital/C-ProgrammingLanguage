param(
    [Parameter(Mandatory = $true)]
    [string]$SourceFile
)

$ErrorActionPreference = "Stop"

# Prefer GCC found in PATH. The fallback supports a common MSYS2 UCRT64 path.
$gccCommand = Get-Command gcc -ErrorAction SilentlyContinue
if ($null -ne $gccCommand) {
    $gcc = $gccCommand.Source
} else {
    $fallbackGcc = "C:\msys64\ucrt64\bin\gcc.exe"
    if (Test-Path -LiteralPath $fallbackGcc -PathType Leaf) {
        $gcc = $fallbackGcc
    } else {
        Write-Host "[C BUILD ERROR] GCC was not found. Install GCC and add it to PATH." -ForegroundColor Red
        exit 1
    }
}

try {
    $SourceFile = $SourceFile.Trim().Trim('"')
    if (!(Test-Path -LiteralPath $SourceFile -PathType Leaf)) {
        throw "Source file not found: $SourceFile"
    }

    $source = (Resolve-Path -LiteralPath $SourceFile).Path
    if ([IO.Path]::GetExtension($source) -ne ".c") {
        throw "Please run a saved .c source file."
    }

    $directory = [IO.Path]::GetDirectoryName($source)
    $name = [IO.Path]::GetFileNameWithoutExtension($source)
    $exe = Join-Path $directory "$name.exe"

    Write-Host ""
    Write-Host "EllowDigital | C BUILD SYSTEM" -ForegroundColor Cyan
    Write-Host "Source: $source"
    Write-Host "Compiler: $gcc"
    Write-Host ""

    & $gcc -std=c11 -Wall -Wextra -Wpedantic -g $source -o $exe
    if ($LASTEXITCODE -ne 0 -or !(Test-Path -LiteralPath $exe -PathType Leaf)) {
        Write-Host "BUILD FAILED - Fix the compiler messages above." -ForegroundColor Red
        exit 1
    }

    Write-Host ""
    Write-Host "BUILD SUCCESSFUL — RUNNING PROGRAM" -ForegroundColor Green
    Write-Host ""
    & $exe
    exit $LASTEXITCODE
}
catch {
    Write-Host "[EllowDigital ERROR] $($_.Exception.Message)" -ForegroundColor Red
    exit 1
}
