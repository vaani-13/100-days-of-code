#include <stdio.h>
int main() {
    FILE *fp;
    char text[200];
    fp = fopen("data.txt","a");
    if(fp==NULL) {
        printf("Error opening file!\n");
        return 1;
    }
    printf("Enter the text to append: ");
    fgets(text, sizeof(text), stdin);
    fputs(text, fp);
    printf("Text appended successfully!\n");
    fclose(fp);
    return 0;
}
