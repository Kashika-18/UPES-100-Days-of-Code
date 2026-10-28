// Q111: Find the first negative integer in each subarray of size k (print 0 if none).

#include <stdio.h>

int main() {
    int n, k, i, j;
    int arr[1000];

    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    printf("Enter k: ");
    scanf("%d", &k);

    if (k <= 0 || k > n) {
        printf("Invalid window size\n");
        return 1;
    }

    for (i = 0; i <= n - k; i++) {
        int firstNeg = 0;
        for (j = 0; j < k; j++) {
            if (arr[i + j] < 0) {
                firstNeg = arr[i + j];
                break;
            }
        }
        printf("%d", firstNeg);
        if (i < n - k) {
            printf(" ");
        }
    }
    printf("\n");

    return 0;
}
