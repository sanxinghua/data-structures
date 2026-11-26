@echo off
setlocal
cd /d "%~dp0"
if exist "%~dp0build" ( del /q "%~dp0build\*.exe" 2>nul & echo [OK] build cleaned ) else ( echo [OK] nothing to clean )