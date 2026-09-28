// Q69: Find the second largest element in an array.

#include <stdio.h>
#include <limits.h>

int main() {
    int n, i;
    int arr[1000];
    int largest = INT_MIN, second = INT_MIN;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for (i = 0; i < n; i++) {
        if (arr[i] > largest) {
            second = largest;
            largest = arr[i];
        } else if (arr[i] > second && arr[i] != largest) {
            second = arr[i];
        }
    }

    if (second == INT_MIN) {
        printf("No second largest element\n");
    } else {
        printf("%d\n", second);
    }

    return 0;
}
