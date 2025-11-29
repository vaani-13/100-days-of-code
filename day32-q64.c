#include <stdio.h>
int main() {
    int num, temp;
    int freq[10] = {0};  // frequency of digits 0-9
    int digit, maxFreq = 0, mostDigit = 0;
    printf("Enter a number: ");
    scanf("%d",&num);
    if (num<0) {
        num=-num;
    }
    temp=num;
    while (temp>0) {
        digit=temp%10;
        freq[digit]++;
        temp/=10;
    }
    for (int i=0;i<10;i++) {
        if (freq[i]>maxFreq) {
            maxFreq=freq[i];
            mostDigit=i;
        }
    }
    printf("Digit %d occurs the most (%d times).\n",mostDigit,maxFreq);
    return 0;
}
