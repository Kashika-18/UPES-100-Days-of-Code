// Q84: Convert a lowercase string to uppercase without using built-in functions.

#include <stdio.h>

int main() {
    char str[1000];
    int i = 0;

    printf("Enter a string: ");
    if (fgets(str, sizeof(str), stdin) != NULL) {
        while (str[i] != '\0' && str[i] != '\n' && str[i] != '\r') {
            if (str[i] >= 'a' && str[i] <= 'z') {
                str[i] = str[i] - ('a' - 'A');
            }
            i++;
        }
        str[i] = '\0';
        printf("%s\n", str);
    }

    return 0;
}
