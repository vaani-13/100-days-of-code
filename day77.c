#include <stdio.h>
int main(){
    FILE *fin=fopen("input.txt","r");
    if(fin==NULL){
        printf("Error opening input.txt\n");
        return 0;
    }
    FILE *fout=fopen("output.txt","w");
    if(fout==NULL){
        printf("Error creating output.txt\n");
        fclose(fin);
        return 0;
    }
    char ch;
    while((ch=fgetc(fin))!=EOF){
        if(ch>='a' && ch<='z') ch=ch-32;
        fputc(ch,fout);
    }
    printf("Conversion to uppercase completed and written to output.txt\n");
    fclose(fin);
    fclose(fout);
    return 0;
}
