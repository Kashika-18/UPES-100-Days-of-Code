// Q79: Perform diagonal traversal of a matrix.

#include <stdio.h>

int main() {
    int r, c, i, j, d;
    int mat[100][100];

    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    printf("Enter matrix elements:\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            scanf("%d", &mat[i][j]);
        }
    }

    int first = 1;
    for (d = 0; d <= r + c - 2; d++) {
        if (d % 2 == 0) {
            i = (d < r) ? d : r - 1;
            j = d - i;
            while (i >= 0 && j < c) {
                if (!first) printf(" ");
                printf("%d", mat[i][j]);
                first = 0;
                i--;
                j++;
            }
        } else {
            j = (d < c) ? d : c - 1;
            i = d - j;
            while (j >= 0 && i < r) {
                if (!first) printf(" ");
                printf("%d", mat[i][j]);
                first = 0;
                i++;
                j--;
            }
        }
    }
    printf("\n");

    return 0;
}
