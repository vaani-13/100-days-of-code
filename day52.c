#include <stdio.h>
int main(){
    int n,x;
    printf("Enter size of the sorted array: ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter %d sorted array elements:\n", n);
    for(int i=0;i<n;i++)
        scanf("%d",&arr[i]);
    printf("Enter the value of x: ");
    scanf("%d",&x);
    int index=-1;
    for(int i=0;i<n;i++){
        if(arr[i]>=x){
            index=i;
            break;
        }
    }
    if(index!=-1)
        printf("Index of ceil of %d is: %d\n",x,index);
    else
        printf("Ceil of %d does not exist in the array.\n",x);
    return 0;
}
