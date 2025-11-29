#include <stdio.h>
int main() {
    int num1,num2;
    printf("Enter first number: ");
    scanf("%d",&num1);
    printf("Enter second number: ");
    scanf("%d",&num2);
    printf("\nSum = %d",num1+num2);
    printf("\nDifference = %d",num1-num2);
    printf("\nProduct = %d",num1*num2);
    if (num2!=0) {
        printf("\nQuotient = %d\n",num1/num2);
    } else {
        printf("\nQuotient = Undefined (division by zero)\n");
    }
    return 0;
}
