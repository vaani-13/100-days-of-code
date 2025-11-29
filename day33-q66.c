#include <stdio.h>


int main() {
    int n,x,pos;
    printf("Enter number of elements: ");
    scanf("%d",&n);
    int arr[n+1];  
    printf("Enter %d elements in sorted order:\n",n);
    for (int i=0;i<n;i++) {
        scanf("%d",&arr[i]);
    }
    printf("Enter the element to insert: ");
    scanf("%d",&x);
    pos=n; 
    for (int i=0;i<n;i++) {
        if (x<arr[i]) {
            pos=i;
            break;
        }
    }
    for (int i=n;i>pos;i--) {
        arr[i]=arr[i-1];
    }
    arr[pos]=x; 
    printf("Array after insertion:\n");
    for (int i=0;i<=n;i++) {
        printf("%d ",arr[i]);
    }
    return 0;
}
