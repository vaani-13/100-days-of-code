#include <stdio.h>
#include <stdlib.h>
int main() {
    char filename[100];
    char ch;
    char newline[500];
    printf("Enter the filename: ");
    scanf("%s", filename);
    FILE *fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("Error: File does not exist or cannot be opened.\n");
        return 1; 
    }
    printf("\n--- Existing File Content ---\n");
    while ((ch=fgetc(fp))!=EOF) {
        putchar(ch);
    }
    fclose(fp);
    fp = fopen(filename,"a");
    if (fp==NULL) {
        printf("Error: Could not open file in append mode.\n");
        return 1;
    }
    getchar();
    printf("\nEnter a new line to append: ");
    fgets(newline, sizeof(newline),stdin);
    fputs(newline,fp);
    fclose(fp);
    printf("\nText appended successfully!\n");
    return 0;
}
