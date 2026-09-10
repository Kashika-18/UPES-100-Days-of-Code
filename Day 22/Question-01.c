// Q43: Write a program to check if a number is a strong number.

#include <stdio.h>

int main() {
    int n, temp, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Not strong number\n");
        return 0;
    }

    temp = n;
    while (temp > 0) {
        int digit = temp % 10;
        int fact = 1, i;
        for (i = 1; i <= digit; i++) {
            fact *= i;
        }
        sum += fact;
        temp /= 10;
    }

    if (sum == n) {
        printf("Strong number\n");
    } else {
        printf("Not strong number\n");
    }

    return 0;
}
