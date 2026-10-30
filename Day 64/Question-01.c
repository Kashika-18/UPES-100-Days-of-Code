// Q114: Find the length of the longest substring without repeating characters.

#include <stdio.h>
#include <string.h>

int main() {
    char s[1000];
    int lastIndex[256];
    int i, start = 0, maxLen = 0;

    for (i = 0; i < 256; i++) {
        lastIndex[i] = -1;
    }

    printf("Enter a string: ");
    if (fgets(s, sizeof(s), stdin) != NULL) {
        s[strcspn(s, "\r\n")] = '\0';
        for (i = 0; s[i] != '\0'; i++) {
            unsigned char ch = (unsigned char)s[i];
            if (lastIndex[ch] >= start) {
                start = lastIndex[ch] + 1;
            }
            lastIndex[ch] = i;
            if (i - start + 1 > maxLen) {
                maxLen = i - start + 1;
            }
        }
        printf("%d\n", maxLen);
    }

    return 0;
}
