#include <stdio.h>
int main(){
    char src[50],dest[50];
    FILE *f1,*f2;
    printf("Enter source file name: ");
    scanf("%s",src);
    printf("Enter destination file name: ");
    scanf("%s",dest);
    f1=fopen(src,"r");
    if(f1==NULL){
        printf("Source file not found");
        return 0;
    }
    f2=fopen(dest,"w");
    char c;
    while((c=fgetc(f1))!=EOF){
        fputc(c,f2);
    }
    fclose(f1);
    fclose(f2);
    printf("File copied successfully");
    return 0;
}
