// Q31: Write a program to take a number as input and print its equivalent binary representation.

#include <stdio.h>

int main() {
    int n;
    long long binary = 0, place = 1;

    printf("Enter a non-negative integer: ");
    scanf("%d", &n);

    if (n == 0) {
        printf("0\n");
        return 0;
    }

    while (n > 0) {
        int bit = n % 2;
        binary += bit * place;
        place *= 10;
        n /= 2;
    }

    printf("%lld\n", binary);

    return 0;
}
