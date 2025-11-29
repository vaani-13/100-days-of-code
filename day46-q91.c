#include <stdio.h>
int main(){
    char str[100];
    printf("Enter a string: ");
    scanf(" %[^\n]s",str);
    int i=0,j=0;
    char result[100];
    while(str[i]!='\0'){
        char ch=str[i];
        if(!(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U')){
            result[j]=ch;
            j++;
        }
        i++;
    }
    result[j]='\0';
    printf("String after removing vowels: %s",result);
    return 0;
}
