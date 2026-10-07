// Q83: Count vowels and consonants in a string.

#include <stdio.h>
#include <ctype.h>

int main() {
    char str[1000];
    int i, vowels = 0, consonants = 0;

    printf("Enter a string: ");
    if (fgets(str, sizeof(str), stdin) != NULL) {
        for (i = 0; str[i] != '\0'; i++) {
            char ch = (char)tolower((unsigned char)str[i]);
            if (ch >= 'a' && ch <= 'z') {
                if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
                    vowels++;
                } else {
                    consonants++;
                }
            }
        }
    }

    printf("Vowels=%d, Consonants=%d\n", vowels, consonants);

    return 0;
}
