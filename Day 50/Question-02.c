// Q100: Print all sub-strings of a string.

#include <stdio.h>
#include <string.h>

int main() {
    char str[1000];
    int i, j, k, len, first = 1;

    printf("Enter a string: ");
    if (fgets(str, sizeof(str), stdin) != NULL) {
        str[strcspn(str, "\r\n")] = '\0';
        len = (int)strlen(str);
        for (i = 0; i < len; i++) {
            for (j = i; j < len; j++) {
                if (!first) {
                    printf(",");
                }
                for (k = i; k <= j; k++) {
                    putchar(str[k]);
                }
                first = 0;
            }
        }
        printf("\n");
    }

    return 0;
}
