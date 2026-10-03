// Q78: Find the sum of main diagonal elements for a square matrix.

#include <stdio.h>

int main() {
    int r, c, i, j, sum = 0;
    int mat[100][100];

    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    printf("Enter matrix elements:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            scanf("%d", &mat[i][j]);
            if (i == j) {
                sum += mat[i][j];
            }
        }
    }

    printf("%d\n", sum);

    return 0;
}
