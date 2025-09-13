@echo off
set SCRIPT_DIR=%~dp0
set PROJ_ROOT_DIR=%SCRIPT_DIR%..

cd %PROJ_ROOT_DIR%

if exist build ( rd build /S /Q )
md build

cd build
cmake ..