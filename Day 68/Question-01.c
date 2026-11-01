// Q118: Find the missing number in an array of size n containing integers from 0 to n.

#include <stdio.h>

int main() {
    int n, i, val;
    long long actualSum = 0;

    printf("Enter n (size of array): ");
    scanf("%d", &n);

    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &val);
        actualSum += val;
    }

    long long expectedSum = (long long)n * (n + 1) / 2;
    printf("%lld\n", expectedSum - actualSum);

    return 0;
}
