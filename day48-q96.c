#include <stdio.h>
#include <string.h>
int main(){
    char str[200];
    printf("Enter a sentence: ");
    scanf(" %[^\n]s",str);
    int i=0,start=0;
    while(1){
        if(str[i]==' '||str[i]=='\0'){
            int end=i-1;
            while(start<end){
                char temp=str[start];
                str[start]=str[end];
                str[end]=temp;
                start++;
                end--;
            }
            start=i+1;
        }
        if(str[i]=='\0') break;
        i++;
    }
    printf("Sentence after reversing each word: %s",str);
    return 0;
}
