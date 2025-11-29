#include <stdio.h>
int main() {
    int r,c;
    printf("Enter number of rows: ");
    scanf("%d",&r);
    printf("Enter number of columns: ");
    scanf("%d",&c);
    int a[100][100];
    printf("Enter matrix elements:\n");
    for (int i=0;i<r;i++) {
        for (int j=0;j<c;j++) {
            scanf("%d",&a[i][j]);
        }
    }
    int distinct=1;
    for (int i=0; i<r && i<c;i++) {
        for (int j=i+1; j<r && j<c;j++) {
            if (a[i][i]==a[j][j]) {
                distinct=0;
                break;
            }
        }
        if (!distinct) break;
    }
    if (distinct)
        printf("All diagonal elements are distinct.\n");
    else
        printf("Diagonal elements are NOT distinct.\n");
    return 0;
}
