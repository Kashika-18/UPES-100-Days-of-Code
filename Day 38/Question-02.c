// Q76: Check if a matrix is symmetric.

#include <stdio.h>

int main() {
    int r, c, i, j, isSym = 1;
    int mat[100][100];

    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    printf("Enter matrix elements:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            scanf("%d", &mat[i][j]);
        }
    }

    if (r != c) {
        isSym = 0;
    } else {
        for (i = 0; i < r && isSym; i++) {
            for (j = i + 1; j < c; j++) {
                if (mat[i][j] != mat[j][i]) {
                    isSym = 0;
                    break;
                }
            }
        }
    }

    printf("%s\n", isSym ? "True" : "False");

    return 0;
}
