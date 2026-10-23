// Q104: Find the pivot integer x such that sum(1..x) == sum(x..n) in O(1).

#include <stdio.h>

int main() {
    long long n, total, low, high, ans = -1;

    printf("Enter positive integer n: ");
    scanf("%lld", &n);

    total = n * (n + 1) / 2;
    low = 1;
    high = n;
    while (low <= high) {
        long long mid = low + (high - low) / 2;
        long long sq = mid * mid;
        if (sq == total) {
            ans = mid;
            break;
        } else if (sq < total) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    printf("%lld\n", ans);

    return 0;
}
