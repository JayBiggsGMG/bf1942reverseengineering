@echo off
setlocal

set "ROOT=%~dp0"
set "INDEXER_DIR=%ROOT%Indexer\Index42.Indexer"

if not exist "%INDEXER_DIR%\Index42.Indexer.csproj" (
  echo [ERROR] Indexer project not found: %INDEXER_DIR%
  pause
  exit /b 1
)

pushd "%INDEXER_DIR%"
echo Running Index42 indexer in DEV/FULL mode based on appsettings.json...
dotnet run
set "RC=%ERRORLEVEL%"
popd

if not "%RC%"=="0" (
  echo.
  echo [ERROR] Indexer exited with code %RC%.
  pause
)

exit /b %RC%
