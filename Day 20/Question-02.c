// Q40: Write a program to find the 1's complement of a binary number and print it.

#include <stdio.h>

int main() {
    int ch;

    printf("Enter a binary number: ");
    while ((ch = getchar()) == ' ' || ch == '\n' || ch == '\r' || ch == '\t') {
        // skip leading whitespace
    }

    while (ch != EOF && ch != '\n' && ch != '\r' && ch != ' ') {
        if (ch == '0') {
            putchar('1');
        } else if (ch == '1') {
            putchar('0');
        } else {
            printf("\nInvalid binary digit\n");
            return 1;
        }
        ch = getchar();
    }
    putchar('\n');

    return 0;
}
