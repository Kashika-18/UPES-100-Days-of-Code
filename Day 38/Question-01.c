// Q75: Add two matrices.

#include <stdio.h>

int main() {
    int r1, c1, r2, c2, i, j;
    int a[100][100], b[100][100];

    printf("Enter rows and columns of first matrix: ");
    scanf("%d %d", &r1, &c1);
    printf("Enter elements of first matrix:\n");
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c1; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Enter rows and columns of second matrix: ");
    scanf("%d %d", &r2, &c2);
    printf("Enter elements of second matrix:\n");
    for (i = 0; i < r2; i++) {
        for (j = 0; j < c2; j++) {
            scanf("%d", &b[i][j]);
        }
    }

    if (r1 != r2 || c1 != c2) {
        printf("Matrices cannot be added (dimension mismatch)\n");
        return 1;
    }

    for (i = 0; i < r1; i++) {
        for (j = 0; j < c1; j++) {
            printf("%d", a[i][j] + b[i][j]);
            if (j < c1 - 1) printf(" ");
        }
        printf("\n");
    }

    return 0;
}
