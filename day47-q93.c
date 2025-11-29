#include <stdio.h>
int main(){
    char str1[100],str2[100];
    printf("Enter first string: ");
    scanf(" %[^\n]s",str1);
    printf("Enter second string: ");
    scanf(" %[^\n]s",str2);
    int freq1[256]={0},freq2[256]={0};
    int i=0;
    while(str1[i]!='\0'){
        freq1[(int)str1[i]]++;
        i++;
    }
    i=0;
    while(str2[i]!='\0'){
        freq2[(int)str2[i]]++;
        i++;
    }
    for(i=0;i<256;i++){
        if(freq1[i]!=freq2[i]){
            printf("Strings are not anagrams");
            return 0;
        }
    }
    printf("Strings are anagrams");
    return 0;
}
