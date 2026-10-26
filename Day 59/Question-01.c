// Q109: Find the maximum sum of all subarrays of size k.

#include <stdio.h>

int main() {
    int n, k, i;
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

    long long windowSum = 0;
    for (i = 0; i < k; i++) {
        windowSum += arr[i];
    }

    long long maxSum = windowSum;
    for (i = k; i < n; i++) {
        windowSum += arr[i] - arr[i - k];
        if (windowSum > maxSum) {
            maxSum = windowSum;
        }
    }

    printf("%lld\n", maxSum);

    return 0;
}
