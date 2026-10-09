// Q88: Replace spaces with hyphens in a string.

#include <stdio.h>
#include <string.h>

int main() {
    char str[1000];
    int i;

    printf("Enter a string: ");
    if (fgets(str, sizeof(str), stdin) != NULL) {
        str[strcspn(str, "\r\n")] = '\0';
        for (i = 0; str[i] != '\0'; i++) {
            if (str[i] == ' ') {
                str[i] = '-';
            }
        }
        printf("%s\n", str);
    }

    return 0;
}
