#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define MAX_LINES 100
#define MAX_LENGTH 200

char lines[MAX_LINES][MAX_LENGTH];
int lineCount = 0;

void insertLine() {
    int position;
    char text[MAX_LENGTH];

    if (lineCount == MAX_LINES) {
        printf("Document is full!\n");
        return;
    }

    printf("Enter line number to insert: ");

    if (scanf("%d", &position) != 1) {
        printf("Invalid input!\n");
        while (getchar() != '\n');
        return;
    }

    getchar();

    if (position < 1 || position > lineCount + 1) {
        printf("Invalid line number!\n");
        return;
    }

    for (int i = lineCount; i >= position; i--) {
        strcpy(lines[i], lines[i - 1]);
    }

    printf("Enter text: ");
    fgets(text, MAX_LENGTH, stdin);
    text[strcspn(text, "\n")] = '\0';

    strcpy(lines[position - 1], text);
    lineCount++;

    printf("Line inserted successfully!\n");
}

void deleteLine() {
    int position;

    if (lineCount == 0) {
        printf("Document is empty!\n");
        return;
    }

    printf("Enter line number to delete: ");

    if (scanf("%d", &position) != 1) {
        printf("Invalid input!\n");
        while (getchar() != '\n');
        return;
    }

    getchar();

    if (position < 1 || position > lineCount) {
        printf("Invalid line number!\n");
        return;
    }

    for (int i = position - 1; i < lineCount - 1; i++) {
        strcpy(lines[i], lines[i + 1]);
    }

    lineCount--;

    printf("Line deleted successfully!\n");
}

void displayDocument() {
    if (lineCount == 0) {
        printf("Document is empty!\n");
        return;
    }

    printf("\n----- DOCUMENT -----\n");

    for (int i = 0; i < lineCount; i++) {
        printf("%d. %s\n", i + 1, lines[i]);
    }

    printf("--------------------\n");
    printf("Total lines: %d\n", lineCount);
}

void saveDocument() {
    FILE *file = fopen("document.txt", "w");

    if (file == NULL) {
        printf("Unable to save file!\n");
        return;
    }

    for (int i = 0; i < lineCount; i++) {
        fprintf(file, "%s\n", lines[i]);
    }

    fclose(file);

    printf("Document saved successfully!\n");
}

void loadDocument() {
    FILE *file = fopen("document.txt", "r");

    if (file == NULL) {
        printf("No saved document found!\n");
        return;
    }

    lineCount = 0;

    while (lineCount < MAX_LINES &&
           fgets(lines[lineCount], MAX_LENGTH, file) != NULL) {

        lines[lineCount][strcspn(lines[lineCount], "\n")] = '\0';
        lineCount++;
    }

    fclose(file);

    printf("Document loaded successfully!\n");
    printf("Total lines loaded: %d\n", lineCount);
}

int main() {
    int choice;

    while (1) {
        printf("\n===== SIMPLE LINE EDITOR =====\n");
        printf("1. Insert Line\n");
        printf("2. Delete Line\n");
        printf("3. Display Document\n");
        printf("4. Save Document\n");
        printf("5. Load Document\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input! Enter a number.\n");
            while (getchar() != '\n');
            continue;
        }

        getchar();

        switch (choice) {
            case 1:
                insertLine();
                break;

            case 2:
                deleteLine();
                break;

            case 3:
                displayDocument();
                break;

            case 4:
                saveDocument();
                break;

            case 5:
                loadDocument();
                break;

            case 6:
                printf("Exiting editor...\n");
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}