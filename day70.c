#include <stdio.h>
#include <string.h>
int main(){
    char str[200];
    printf("Enter a string: ");
    scanf(" %[^\n]s",str);
    int n=strlen(str);
    if(n>0 && str[0]>='a' && str[0]<='z') str[0]=str[0]-32;
    for(int i=1;i<n;i++){
        if(str[i-1]==' ' && str[i]>='a' && str[i]<='z')
            str[i]=str[i]-32;
        else if(str[i]>='A' && str[i]<='Z')
            str[i]=str[i]+32;
    }
    printf("Sentence case: %s\n",str);
    return 0;
}
