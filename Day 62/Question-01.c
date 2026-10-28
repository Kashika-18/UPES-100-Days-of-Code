// Q112: Find the maximum sum of any contiguous subarray using Kadane's algorithm.

#include <stdio.h>

int main() {
    int n, i;
    int arr[1000];

    printf("Enter number of elements: ");
    scanf("%d", &n);
    if (n <= 0) return 0;

    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    long long currentSum = arr[0];
    long long maxSum = arr[0];

    for (i = 1; i < n; i++) {
        if (currentSum + arr[i] > arr[i]) {
            currentSum += arr[i];
        } else {
            currentSum = arr[i];
        }
        if (currentSum > maxSum) {
            maxSum = currentSum;
        }
    }

    printf("%lld\n", maxSum);

    return 0;
}
