#include <stdio.h>
#include <string.h>
int main(){
    char s[100];
    printf("Enter a string: ");
    scanf("%s",s);
    int n=strlen(s);
    int maxLen=0;
    for(int i=0;i<n;i++){
        int freq[256]={0},len=0;
        for(int j=i;j<n;j++){
            if(freq[(int)s[j]]==1) break;
            freq[(int)s[j]]=1;
            len++;
        }
        if(len>maxLen) maxLen=len;
    }
    printf("Length of longest substring without repeating characters: %d\n",maxLen);
    return 0;
}
