@echo off

:: Remove old object files and executable (if they exist)
del /q *.o
del /q program.exe

:: Compile source files into object files
gcc -c c-strings\find.c -o find.o
gcc -c c-strings\locate.c -o locate.o
gcc -c c-strings\rightEndBuffer.c -o rightEndBuffer.o
gcc -c c-strings\substr.c -o substr.o
gcc -c c-strings\write.c -o write.o
gcc -c main.c -o main.o

:: Link object files to create the final executable
gcc -o program main.o rightEndBuffer.o write.o locate.o find.o substr.o

:: Check if compilation was successful
if %errorlevel% neq 0 (
    echo Compilation failed.
    exit /b %errorlevel%
)

echo Compilation successful! Running program...
echo ----------------------------------------
program