#include <stdio.h>
int main() {
    int n;
    printf("Enter number of elements: ");
    scanf("%d",&n);
    if (n<2) {
        printf("Array must have at least 2 elements.\n");
        return 0;
    }
    int arr[n];
    printf("Enter %d elements:\n",n);
    for (int i=0;i<n;i++) {
        scanf("%d",&arr[i]);
    }
    int largest=0;
    int second=0;
    for (int i=0;i<n;i++) {
        if (arr[i]>largest) {
            second=largest;
            largest=arr[i];
        }
        else if (arr[i]>second && arr[i]<largest) {
            second=arr[i];
        }
    }
    if (second==0) {
        printf("No second largest element (all elements are equal).\n");
    } else {
        printf("Second largest element = %d\n",second);
    }
    return 0;
}
