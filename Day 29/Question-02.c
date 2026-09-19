// Q58: Find the maximum and minimum element in an array.

#include <stdio.h>

int main() {
    int n, i, max, min;
    int arr[1000];

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n <= 0) {
        return 0;
    }

    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    max = min = arr[0];
    for (i = 1; i < n; i++) {
        if (arr[i] > max) max = arr[i];
        if (arr[i] < min) min = arr[i];
    }

    printf("Max=%d, Min=%d\n", max, min);

    return 0;
}
