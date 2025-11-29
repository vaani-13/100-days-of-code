#include <stdio.h>
int main(){
    int n;
    printf("Enter size of array: ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter %d elements:\n",n);
    for(int i=0;i<n;i++)
        scanf("%d",&arr[i]);
    int total=0;
    for(int i=0;i<n;i++)
        total+=arr[i];
    int leftSum=0,pivot=-1;
    for(int i=0;i<n;i++){
        if(leftSum==(total-leftSum-arr[i])){
            pivot=i;
            break;
        }
        leftSum+=arr[i];
    }
    printf("Pivot index: %d\n",pivot);
    return 0;
}
