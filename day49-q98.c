#include <stdio.h>
#include <string.h>
int main(){
    char name[100];
    printf("Enter full name: ");
    scanf(" %[^\n]s",name);
    int i=0,lastSpace=-1;
    for(i=0;name[i]!='\0';i++){
        if(name[i]==' ')
            lastSpace=i;
    }
    printf("Name with initials: ");
    for(i=0;i<lastSpace;i++){
        if(i==0 || (name[i-1]==' ' && name[i]!=' '))
            printf("%c.",name[i]);
    }
    printf(" ");
    for(i=lastSpace+1;name[i]!='\0';i++)
        printf("%c",name[i]);
    printf("\n");
    return 0;
}
