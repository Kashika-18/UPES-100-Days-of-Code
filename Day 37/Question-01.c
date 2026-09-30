// Q73: Find the sum of each row of a matrix and store it in an array.

#include <stdio.h>

int main() {
    int r, c, i, j;
    int mat[100][100], rowSum[100];

    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    printf("Enter matrix elements:\n");
    for (i = 0; i < r; i++) {
        rowSum[i] = 0;
        for (j = 0; j < c; j++) {
            scanf("%d", &mat[i][j]);
            rowSum[i] += mat[i][j];
        }
    }

    for (i = 0; i < r; i++) {
        printf("%d", rowSum[i]);
        if (i < r - 1) printf(" ");
    }
    printf("\n");

    return 0;
}
