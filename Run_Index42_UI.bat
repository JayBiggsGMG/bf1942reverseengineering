@echo off
setlocal

set "ROOT=%~dp0"
set "UI_DIR=%ROOT%UI\Index42.Desktop"
set "DB_PATH=%ROOT%Indexer\Index42.Indexer\index42.db"

if not exist "%UI_DIR%\Index42.Desktop.csproj" (
  echo [ERROR] UI project not found: %UI_DIR%
  pause
  exit /b 1
)

if not exist "%DB_PATH%" (
  echo [WARN] Database not found at:
  echo        %DB_PATH%
  echo Run Run_Index42_Indexer_Dev.bat first to build the index.
  echo.
)

pushd "%UI_DIR%"
echo Starting Index42 Desktop UI...
dotnet run
set "RC=%ERRORLEVEL%"
popd

if not "%RC%"=="0" (
  echo.
  echo [ERROR] UI exited with code %RC%.
  pause
)

exit /b %RC%
