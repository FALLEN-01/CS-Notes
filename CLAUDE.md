# CLAUDE.md

This file provides guidance to Claude Code (claude.ai/code) when working with code in this repository.

## Repository Overview

This is a personal Computer Science learning repository containing exercises, assignments, and projects across multiple programming languages: C, Java, Python, R, Go, and Bash.

## Language Organization

- **C/**: Data structures, algorithms, OS concepts (scheduling, memory allocation, IPC), file handling
- **C/OS/**: Operating system algorithms - CPU scheduling (FCFS, SJF, Priority, Round Robin), memory allocation, banker's algorithm, producer-consumer, page replacement
- **CD CODE/**: Compiler Design assignments with separate .vscode configuration
- **Java/**: OOP concepts, multithreading, file I/O, database connectivity (JDBC with MySQL)
- **Python/**: Basic exercises, CSV handling, file operations, projects in `projects/` and `Tkinter/`
- **R/**: Statistical computing scripts
- **Go/**: Basic Go programs
- **Bash/**: Shell scripts
- **Projects/**: Larger multi-file projects (Python web, audio book player, IEEE interview prep)

## Build Commands

### C Programs
```bash
# Compile with debug symbols (matches VS Code task)
gcc -g <file.c> -o <output>

# Example:
gcc -g C/temp.c -o C/temp
```

### Java Programs
```bash
# Compile
cd Java && javac <File>.java

# Run (from repo root)
cd Java && java <ClassName>

# With MySQL connector (classpath includes Lib/mysql-connector-j-9.4.0.jar)
cd Java && javac -cp ".;Lib/mysql-connector-j-9.4.0.jar" <File>.java
cd Java && java -cp ".;Lib/mysql-connector-j-9.4.0.jar" <ClassName>
```

### Python
```bash
# Direct execution
python <file.py>

# Or
python3 <file.py>
```

### R
```bash
# Using Rscript
Rscript <file.R>
```

### Go
```bash
cd Go && go run <file.go>

# Or build executable
cd Go && go build -o <output> <file.go>
```

## VS Code Configuration

The repository has VS Code launch and build configurations in `.vscode/`:

- **C/C++ debugging**: Uses gdb from `C:/msys64/ucrt64/bin/gdb.exe`
- **Java debugging**: Configured with source paths pointing to `Java/` folder
- **Python debugging**: Uses debugpy
- **R debugging**: Uses Rscript with gdb

Note: `CD CODE/` has its own `.vscode/` folder for isolated Compiler Design assignment builds.

## Java Dependencies

- MySQL Connector/J 9.4.0 located at `Java/Lib/mysql-connector-j-9.4.0.jar`
- Configured in `.vscode/settings.json` as referenced library

## Common Patterns

### C Programs
- Many C files compile to executables with same base name (e.g., `temp.c` → `temp.exe`)
- OS algorithms typically read input from stdin or have hardcoded test data
- Some programs read/write from `data.txt` or similar files

### Java Programs
- Classes are typically self-contained in single files
- Database programs use `CreateTable.java` as reference for JDBC patterns
- File I/O programs often read from `source.txt` or `input.txt`

### Python Programs
- CSV operations are common (creation, deletion, searching, modification)
- Text file operations use files like `copy.txt`, `dup.txt`, `rev.txt`

## Running Single Files

When running a specific program, navigate to its directory first:

```bash
# C example
cd C && gcc -g arrayoperation.c -o arrayoperation && ./arrayoperation

# Java example  
cd Java && javac BubbleSort.java && java BubbleSort

# Python example
cd Python && python csv\ reader.py

# R example
cd R && Rscript palindrome.r
```
