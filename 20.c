#include <stdio.h>
int isSymmetric(int a[][20], int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (a[i][j] != a[j][i])
                return 0;
        }
    }
    return ;
}
int main() {
    int n, i, j;
    printf("enter size of square matrix (n): ");
    scanf("%d", &n);
    int a[20][20];
    printf("enter elements of %dx%d matrix:\n", n, n);
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }
    printf("\nmatrix is:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
    if (isSymmetric(a, n))
        printf("\nthis is a symmetric matrix\n");
    else
        printf("\nthis is not a symmetric matrix\n");
    return 0;
}