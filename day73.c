#include <stdio.h>
int main(){
    FILE *f;
    char ch;
    int chars=0,words=0,lines=0,inword=0;
    f=fopen("info.txt","r");
    if(f==NULL){
        printf("File not found");
        return 0;
    }
    while((ch=fgetc(f))!=EOF){
        chars++;
        if(ch=='\n') lines++;
        if(ch!=' '&&ch!='\n'&&ch!='\t'){
            if(inword==0){
                words++;
                inword=1;
            }
        } else inword=0;
    }
    fclose(f);
    printf("Characters:%d\nWords:%d\nLines:%d",chars,words,lines+1);
    return 0;
}
