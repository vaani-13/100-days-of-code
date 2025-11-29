#include <stdio.h>
int main() {
    int n;
    printf("Enter size of square matrix (n): ");
    scanf("%d",&n);
    int a[100][100];
    printf("Enter matrix elements:\n");
    for (int i=0;i<n;i++) {
        for (int j=0;j<n;j++) {
            scanf("%d",&a[i][j]);
        }
    }
    int sum=0;
    for (int i=0;i<n;i++) {
        sum+=a[i][i];
    }
    printf("Sum of main diagonal elements = %d\n",sum);
    return 0;
}
