// Q67: Insert an element in an array at a given position (0-based index).

#include <stdio.h>

int main() {
    int n, i, pos, val;
    int arr[1001];

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter position (0-based) and value: ");
    scanf("%d %d", &pos, &val);

    if (pos < 0 || pos > n) {
        printf("Invalid position\n");
        return 1;
    }

    for (i = n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }
    arr[pos] = val;
    n++;

    for (i = 0; i < n; i++) {
        printf("%d", arr[i]);
        if (i < n - 1) {
            printf(" ");
        }
    }
    printf("\n");

    return 0;
}
