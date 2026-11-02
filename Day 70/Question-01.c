// Q120: Take a string input and change it to sentence/title case.

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[1000];
    int i, newWord = 1;

    printf("Enter a string: ");
    if (fgets(str, sizeof(str), stdin) != NULL) {
        str[strcspn(str, "\r\n")] = '\0';
        for (i = 0; str[i] != '\0'; i++) {
            if (str[i] == ' ') {
                newWord = 1;
            } else {
                if (newWord) {
                    str[i] = (char)toupper((unsigned char)str[i]);
                    newWord = 0;
                } else {
                    str[i] = (char)tolower((unsigned char)str[i]);
                }
            }
        }
        printf("%s\n", str);
    }

    return 0;
}
