#include <stdio.h>
int main(){
    int n,k;
    printf("Enter size of array: ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter %d elements:\n",n);
    for(int i=0;i<n;i++)
        scanf("%d",&arr[i]);
    printf("Enter size of subarray k: ");
    scanf("%d",&k);
    printf("Maximum elements in each subarray of size %d:\n",k);
    for(int i=0;i<=n-k;i++){
        int max=arr[i];
        for(int j=i;j<i+k;j++){
            if(arr[j]>max)
                max=arr[j];
        }
        printf("%d ",max);
    }
    printf("\n");
    return 0;
}
