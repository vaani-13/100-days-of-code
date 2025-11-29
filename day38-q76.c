#include <stdio.h>
int main() {
    int n, i,j,isSymmetric=1;
    printf("Enter the size of the square matrix (n x n): ");
    scanf("%d",&n);
    int a[100][100];
    printf("Enter elements of the matrix:\n");
    for (i=0;i<n;i++) {
        for (j=0;j<n;j++) {
            scanf("%d",&a[i][j]);
        }
    }
    for (i=0;i<n;i++) {
        for (j=0;j<n;j++) {
            if (a[i][j]!=a[j][i]) {
                isSymmetric=0;
                break;
            }
        }
        if (!isSymmetric) break;
    }
    if (isSymmetric)
        printf("The matrix is symmetric.\n");
    else
        printf("The matrix is NOT symmetric.\n");
    return 0;
}
