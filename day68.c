#include <stdio.h>
int main(){
    int n;
    printf("Enter size of array: ");
    scanf("%d",&n);
    int arr[n-1];
    printf("Enter %d elements (0 to %d, missing one number):\n",n-1,n-1);
    for(int i=0;i<n-1;i++)
        scanf("%d",&arr[i]);
    int totalSum=n*(n-1)/2,arrSum=0;
    for(int i=0;i<n-1;i++)
        arrSum+=arr[i];
    int missing=totalSum-arrSum;
    printf("Missing number: %d\n",missing);
    return 0;
}
