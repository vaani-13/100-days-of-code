#include <stdio.h>
int main(){
    char str[100];
    printf("Enter a string: ");
    scanf(" %[^\n]s",str);
    for(int i=0;str[i]!='\0';i++){
        if(str[i]>='a'&&str[i]<='z')
            str[i]-='a'-'A';
        else if(str[i]>='A'&&str[i]<='Z')
            str[i]+='a'-'A';
    }
    printf("%s",str);
    return 0;
}
