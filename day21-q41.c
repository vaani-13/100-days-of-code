#include <stdio.h>
#include <math.h>
int main() {
    int num,first,last,digits=0,temp,swapped,middle;
    printf("Enter a number: ");
    scanf("%d",&num);
    int original=num;
    temp=(num<0)?-num:num; 
    last=temp%10;
    first=temp;
    digits=0;
    while (first>=10) {
        first/=10;
        digits++;
    }
    middle=temp%(int)pow(10,digits); 
    middle=middle/10; 
    swapped=last; 
    for (int i=0;i<digits;i++) {
        swapped*=10;
    }
    swapped+=middle*10+first;
    if (num < 0) {
        swapped=-swapped;
    }
    printf("Number after swapping first and last digits of %d = %d\n", original, swapped);
    return 0;
}
