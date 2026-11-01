// Q117: Merge two sorted arrays of size m and n into a sorted array.

#include <stdio.h>

int main() {
    int m, n, i = 0, j = 0, k = 0;
    int nums1[1000], nums2[1000], merged[2000];

    printf("Enter size of first sorted array: ");
    scanf("%d", &m);
    printf("Enter %d sorted elements: ", m);
    for (i = 0; i < m; i++) {
        scanf("%d", &nums1[i]);
    }

    printf("Enter size of second sorted array: ");
    scanf("%d", &n);
    printf("Enter %d sorted elements: ", n);
    for (j = 0; j < n; j++) {
        scanf("%d", &nums2[j]);
    }

    i = 0;
    j = 0;
    while (i < m && j < n) {
        if (nums1[i] <= nums2[j]) {
            merged[k++] = nums1[i++];
        } else {
            merged[k++] = nums2[j++];
        }
    }
    while (i < m) {
        merged[k++] = nums1[i++];
    }
    while (j < n) {
        merged[k++] = nums2[j++];
    }

    for (i = 0; i < m + n; i++) {
        printf("%d", merged[i]);
        if (i < m + n - 1) printf(" ");
    }
    printf("\n");

    return 0;
}
