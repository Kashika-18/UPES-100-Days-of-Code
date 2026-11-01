// Q119: Find the single repeated element in an array in one single iteration.

#include <stdio.h>

int main() {
    int n, i, val, repeated = -1;
    int seen[100001] = {0};

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements (0 to 100000): ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &val);
        if (val >= 0 && val <= 100000) {
            if (seen[val]) {
                repeated = val;
            }
            seen[val] = 1;
        }
    }

    printf("%d\n", repeated);

    return 0;
}
