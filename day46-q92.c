#include <stdio.h>
int main(){
    char str[100];
    printf("Enter a string: ");
    scanf(" %[^\n]s",str);
    int freq[26]={0};
    for(int i=0;str[i]!='\0';i++){
        char ch=str[i];
        if(ch>='a'&&ch<='z'){
            freq[ch-'a']++;
            if(freq[ch-'a']==2){
                printf("First repeating lowercase character: %c",ch);
                return 0;
            }
        }
    }
    printf("No repeating lowercase character found");
    return 0;
}
