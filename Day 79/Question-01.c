// Q129: Read integers from numbers.txt, compute their sum and average, and print both.

#include <stdio.h>

int main() {
    FILE *fp;
    int num, count = 0;
    long long sum = 0;

    fp = fopen("numbers.txt", "r");
    if (fp == NULL) {
        printf("Error: Cannot open numbers.txt\n");
        return 1;
    }

    while (fscanf(fp, "%d", &num) == 1) {
        sum += num;
        count++;
    }

    fclose(fp);

    if (count == 0) {
        printf("Sum = 0\nAverage = 0.00\n");
    } else {
        printf("Sum = %lld\nAverage = %.2f\n", sum, (double)sum / count);
    }

    return 0;
}
