// Q37: Write a program to find the LCM of two numbers.

#include <stdio.h>

int main() {
    int a, b, x, y;

    printf("Enter two positive integers: ");
    scanf("%d %d", &a, &b);

    x = a;
    y = b;
    while (y != 0) {
        int temp = y;
        y = x % y;
        x = temp;
    }

    if (x == 0) {
        printf("0\n");
    } else {
        printf("%d\n", (a / x) * b);
    }

    return 0;
}
