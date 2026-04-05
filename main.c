#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <direct.h>

// -------- UTILITY --------
void printError(const char *msg, const char *name) {
    printf("[ERROR] %s: %s\n", msg, name);
}

void printSuccess(const char *msg, const char *name) {
    printf("[SUCCESS] %s: %s\n", msg, name);
}

// -------- CREATE FILE --------
void createFile(char *filename) {
    FILE *fp = fopen(filename, "w");
    if (fp == NULL) {
        printError("Could not create file", filename);
        return;
    }
    fclose(fp);
    printSuccess("File created", filename);
}

// -------- DELETE FILE --------
void deleteFile(char *filename) {
    char confirm;
    printf("Are you sure you want to delete '%s'? (y/n): ", filename);
    scanf(" %c", &confirm);

    if (confirm != 'y') {
        printf("Operation cancelled.\n");
        return;
    }

    if (remove(filename) == 0)
        printSuccess("File deleted", filename);
    else
        printError("Failed to delete file", filename);
}

// -------- RENAME FILE --------
void renameFile(char *oldName, char *newName) {
    if (rename(oldName, newName) == 0)
        printSuccess("File renamed", newName);
    else
        printError("Failed to rename file", oldName);
}

// -------- LIST FILES --------
void listFiles() {
    system("dir"); // Windows
}

// -------- CREATE FOLDER --------
void createFolder(char *name) {
    if (_mkdir(name) == 0)
        printSuccess("Folder created", name);
    else
        printError("Failed to create folder", name);
}

// -------- DELETE FOLDER --------
void deleteFolder(char *name) {
    char confirm;
    printf("Are you sure you want to delete folder '%s'? (y/n): ", name);
    scanf(" %c", &confirm);

    if (confirm != 'y') {
        printf("Operation cancelled.\n");
        return;
    }

    if (_rmdir(name) == 0)
        printSuccess("Folder deleted", name);
    else
        printError("Failed to delete folder", name);
}

// -------- CLEAR SCREEN --------
void clearScreen() {
    system("cls"); // Windows
}

// -------- HELP --------
void showHelp() {
    printf("\n=========== MYCLI TOOL ===========\n");
    printf("Available Commands:\n\n");

    printf("create <file>        - Create a file\n");
    printf("delete <file>        - Delete a file\n");
    printf("rename <old> <new>   - Rename a file\n");
    printf("list                 - List directory contents\n");
    printf("mkdir <folder>       - Create a folder\n");
    printf("rmdir <folder>       - Delete a folder\n");
    printf("clear                - Clear screen\n");
    printf("help                 - Show this help menu\n");

    printf("=================================\n");
}

// -------- MAIN --------
int main(int argc, char *argv[]) {

    if (argc < 2) {
        printf("[ERROR] No command provided.\n");
        showHelp();
        return 1;
    }

    // -------- COMMAND DISPATCH --------
    if (strcmp(argv[1], "create") == 0) {
        if (argc != 3) {
            printf("[ERROR] Usage: create <filename>\n");
            return 1;
        }
        createFile(argv[2]);
    }

    else if (strcmp(argv[1], "delete") == 0) {
        if (argc != 3) {
            printf("[ERROR] Usage: delete <filename>\n");
            return 1;
        }
        deleteFile(argv[2]);
    }

    else if (strcmp(argv[1], "rename") == 0) {
        if (argc != 4) {
            printf("[ERROR] Usage: rename <old> <new>\n");
            return 1;
        }
        renameFile(argv[2], argv[3]);
    }

    else if (strcmp(argv[1], "list") == 0) {
        listFiles();
    }

    else if (strcmp(argv[1], "mkdir") == 0) {
        if (argc != 3) {
            printf("[ERROR] Usage: mkdir <folder>\n");
            return 1;
        }
        createFolder(argv[2]);
    }

    else if (strcmp(argv[1], "rmdir") == 0) {
        if (argc != 3) {
            printf("[ERROR] Usage: rmdir <folder>\n");
            return 1;
        }
        deleteFolder(argv[2]);
    }

    else if (strcmp(argv[1], "clear") == 0) {
        clearScreen();
    }

    else if (strcmp(argv[1], "help") == 0) {
        showHelp();
    }

    else {
        printf("[ERROR] Invalid command: %s\n", argv[1]);
        showHelp();
    }

    return 0;
}