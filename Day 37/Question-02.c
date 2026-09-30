// Q74: Find the transpose of a matrix.

#include <stdio.h>

int main() {
    int r, c, i, j;
    int mat[100][100];

    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    printf("Enter matrix elements:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            scanf("%d", &mat[i][j]);
        }
    }

    for (j = 0; j < c; j++) {
        for (i = 0; i < r; i++) {
            printf("%d", mat[i][j]);
            if (i < r - 1) printf(" ");
        }
        printf("\n");
    }

    return 0;
}
