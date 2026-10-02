// Q77: Check if the elements on the diagonal of a matrix are distinct.

#include <stdio.h>

int main() {
    int r, c, i, j, distinct = 1;
    int mat[100][100];

    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    printf("Enter matrix elements:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            scanf("%d", &mat[i][j]);
        }
    }

    int diagLen = (r < c) ? r : c;
    for (i = 0; i < diagLen && distinct; i++) {
        for (j = i + 1; j < diagLen; j++) {
            if (mat[i][i] == mat[j][j]) {
                distinct = 0;
                break;
            }
        }
    }

    printf("%s\n", distinct ? "True" : "False");

    return 0;
}
