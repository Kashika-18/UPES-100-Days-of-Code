// Q33: Write a program to check if a number is an Armstrong number.

#include <stdio.h>

int main() {
    int n, temp, digits = 0, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Not Armstrong\n");
        return 0;
    }

    if (n == 0) {
        printf("Armstrong\n");
        return 0;
    }

    temp = n;
    while (temp > 0) {
        digits++;
        temp /= 10;
    }

    temp = n;
    while (temp > 0) {
        int rem = temp % 10;
        int power = 1, i;
        for (i = 0; i < digits; i++) {
            power *= rem;
        }
        sum += power;
        temp /= 10;
    }

    if (sum == n) {
        printf("Armstrong\n");
    } else {
        printf("Not Armstrong\n");
    }

    return 0;
}
