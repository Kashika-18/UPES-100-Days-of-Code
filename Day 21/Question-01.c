// Q41: Write a program to swap the first and last digit of a number.

#include <stdio.h>

int main() {
    int n, temp, pow10 = 1, first, last, middle, swapped;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n >= 0 && n < 10) {
        printf("%d\n", n);
        return 0;
    }

    last = n % 10;
    temp = n;
    while (temp >= 10) {
        temp /= 10;
        pow10 *= 10;
    }
    first = temp;
    middle = (n % pow10) / 10;

    swapped = last * pow10 + middle * 10 + first;
    printf("%d\n", swapped);

    return 0;
}
