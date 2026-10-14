// Q94: Find the longest word in a sentence.

#include <stdio.h>
#include <string.h>

int main() {
    char str[1000], longest[1000] = "";
    int i = 0, start = 0, maxLen = 0;

    printf("Enter a sentence: ");
    if (fgets(str, sizeof(str), stdin) != NULL) {
        str[strcspn(str, "\r\n")] = '\0';
        while (1) {
            if (str[i] == ' ' || str[i] == '\0') {
                int len = i - start;
                if (len > maxLen) {
                    maxLen = len;
                    strncpy(longest, str + start, len);
                    longest[len] = '\0';
                }
                if (str[i] == '\0') break;
                start = i + 1;
            }
            i++;
        }
        printf("%s\n", longest);
    }

    return 0;
}
