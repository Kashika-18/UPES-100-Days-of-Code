// Q91: Remove all vowels from a string.

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[1000];
    int i, j = 0;

    printf("Enter a string: ");
    if (fgets(str, sizeof(str), stdin) != NULL) {
        str[strcspn(str, "\r\n")] = '\0';
        for (i = 0; str[i] != '\0'; i++) {
            char ch = (char)tolower((unsigned char)str[i]);
            if (ch != 'a' && ch != 'e' && ch != 'i' && ch != 'o' && ch != 'u') {
                str[j++] = str[i];
            }
        }
        str[j] = '\0';
        printf("%s\n", str);
    }

    return 0;
}
