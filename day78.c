#include <stdio.h>
int main(){
    FILE *fp=fopen("input.txt","r");
    if(fp==NULL){
        printf("Error opening input.txt\n");
        return 0;
    }
    char ch;
    int vowels=0,consonants=0;
    while((ch=fgetc(fp))!=EOF){
        if(ch>='a' && ch<='z') ch=ch-32;
        if(ch>='A' && ch<='Z'){
            if(ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U') vowels++;
            else consonants++;
        }
    }
    printf("Vowels: %d\nConsonants: %d\n",vowels,consonants);
    fclose(fp);
    return 0;
}
