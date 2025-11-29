#include <stdio.h>
#include <string.h>
int main(){
    char str[200];
    printf("Enter a sentence: ");
    scanf(" %[^\n]s",str);
    int maxLen=0,start=0,end=0,i=0,len=0,tempStart=0;
    while(1){
        if(str[i]!=' ' && str[i]!='\0'){
            len++;
        }else{
            if(len>maxLen){
                maxLen=len;
                start=tempStart;
                end=i-1;
            }
            len=0;
            tempStart=i+1;
        }
        if(str[i]=='\0') break;
        i++;
    }
    printf("Longest word: ");
    for(i=start;i<=end;i++) printf("%c",str[i]);
    return 0;
}
