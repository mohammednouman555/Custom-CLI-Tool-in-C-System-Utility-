# 🛠️ Custom CLI Tool in C (System Utility)

## 📌 Overview
This project is a **Custom Command-Line Interface (CLI) Tool** developed in C that performs file and directory operations through command-based inputs.

It simulates real-world system utilities by implementing command parsing, file handling, and OS-level interactions.

---

## 🚀 Features

### 🔹 File Operations
- Create file  
- Delete file (with confirmation)  
- Rename file  
- List files in directory  

### 🔹 Directory Operations
- Create folder  
- Remove folder  

### 🔹 Utility Commands
- Clear screen  
- Help command for usage guidance  

### 🔹 System Features
- Command-line argument parsing (`argc`, `argv`)  
- Error handling and validation  
- Structured command execution  

---

## 🧠 Concepts Used

- Command-line arguments (`argc`, `argv`)  
- File handling (`fopen`, `remove`, `rename`)  
- System calls (`system`, directory functions)  
- String manipulation (`strcmp`)  
- Modular programming  

---

## 🖥️ Tech Stack

- Language: C  
- Interface: Command Line Interface (CLI)  

---

## 📂 Project Structure


mycli-tool/
┣ main.c
┣ commands.c
┣ commands.h
┣ utils.c
┣ utils.h
┣ screenshots/
┗ README.md


---

## ▶️ How to Run

### Compile:

gcc main.c -o mycli


### Run:

.\mycli <command>


---

## ⚙️ Commands


create <file>
delete <file>
rename <old> <new>
list
mkdir <folder>
rmdir <folder>
clear
help


---

## 📸 Screenshots

### 🔹 Create File
Creates a new file in the current directory.
![Create](screenshots/create.png)

---

### 🔹 List Files
Displays all files and folders in the directory.
![List](screenshots/list.png)

---

### 🔹 Delete File
Deletes a file with confirmation prompt.
![Delete](screenshots/delete.png)

---

### 🔹 Folder Operations
Create and remove directories.
![Folder](screenshots/folder.png)

---

## 🎯 Learning Outcome

This project helped in understanding how command-line tools work internally, including argument parsing, system interaction, and building utility-based applications in C.

---

## 🔗 Future Improvements

- Copy and move file operations  
- Recursive directory listing  
- Cross-platform support  
- Logging system  

---

## 👨‍💻 Author

Mohammed Nouman