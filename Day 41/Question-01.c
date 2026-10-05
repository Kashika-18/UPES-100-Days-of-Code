// Q81: Count characters in a string without using built-in length functions.

#include <stdio.h>

int main() {
    char str[1000];
    int len = 0;

    printf("Enter a string: ");
    if (fgets(str, sizeof(str), stdin) != NULL) {
        while (str[len] != '\0' && str[len] != '\n' && str[len] != '\r') {
            len++;
        }
    }

    printf("%d\n", len);

    return 0;
}
