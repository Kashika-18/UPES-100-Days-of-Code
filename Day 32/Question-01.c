// Q63: Merge two arrays.

#include <stdio.h>

int main() {
    int n1, n2, i;
    int a[1000], b[1000], merged[2000];

    printf("Enter size of first array: ");
    scanf("%d", &n1);
    printf("Enter %d elements: ", n1);
    for (i = 0; i < n1; i++) {
        scanf("%d", &a[i]);
        merged[i] = a[i];
    }

    printf("Enter size of second array: ");
    scanf("%d", &n2);
    printf("Enter %d elements: ", n2);
    for (i = 0; i < n2; i++) {
        scanf("%d", &b[i]);
        merged[n1 + i] = b[i];
    }

    for (i = 0; i < n1 + n2; i++) {
        printf("%d", merged[i]);
        if (i < n1 + n2 - 1) {
            printf(" ");
        }
    }
    printf("\n");

    return 0;
}
