# Simple Line Editor – Help Guide

## Introduction
This is a command-line text editor developed using C. It allows users to insert, delete, display, save, and load lines of text.

## Available Commands

### 1. Insert Line
Adds new text at a specified line number.

**Usage:**
- Select option 1.
- Enter the line number.
- Enter the text.

### 2. Delete Line
Removes a line from the document.

**Usage:**
- Select option 2.
- Enter the line number to delete.

### 3. Display Document
Displays all lines with their corresponding line numbers.

**Usage:**
- Select option 3.

### 4. Save Document
Saves the document into a file named `document.txt`.

**Usage:**
- Select option 4.

### 5. Load Document
Loads previously saved content from `document.txt`.

**Usage:**
- Select option 5.

### 6. Exit
Closes the editor.

**Usage:**
- Select option 6.

## Compilation

```bash
gcc line_editor.c -o line_editor
```

## Execution

```bash
.\line_editor.exe
```

## Data Structure
The editor uses an array of strings to store document lines.

- Maximum lines: 100
- Maximum characters per line: 200