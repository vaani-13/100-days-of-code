#include <stdio.h>
#include <string.h>
int main(){
    char s[100],t[100];
    printf("Enter first string: ");
    scanf("%s",s);
    printf("Enter second string: ");
    scanf("%s",t);
    int lenS=strlen(s),lenT=strlen(t);
    if(lenS!=lenT){
        printf("Not Anagram\n");
        return 0;
    }
    for(int i=0;i<lenS-1;i++){
        for(int j=i+1;j<lenS;j++){
            if(s[i]>s[j]){
                char temp=s[i];
                s[i]=s[j];
                s[j]=temp;
            }
            if(t[i]>t[j]){
                char temp=t[i];
                t[i]=t[j];
                t[j]=temp;
            }
        }
    }
    if(strcmp(s,t)==0) printf("Anagram\n");
    else printf("Not Anagram\n");
    return 0;
}
