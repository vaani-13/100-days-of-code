#include <stdio.h>
int main(){
    char date[20];
    printf("Enter date in dd/04/yyyy format: ");
    scanf("%s",date);
    printf("Date in new format: %.2s-Apr-%s",date,date+6);
    return 0;
}

