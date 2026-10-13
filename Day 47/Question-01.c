// Q93: Check if two strings are anagrams of each other.

#include <stdio.h>
#include <string.h>

int main() {
    char s1[1000], s2[1000];
    int count[256] = {0};
    int i;

    printf("Enter first string: ");
    if (fgets(s1, sizeof(s1), stdin) == NULL) return 1;
    s1[strcspn(s1, "\r\n")] = '\0';

    printf("Enter second string: ");
    if (fgets(s2, sizeof(s2), stdin) == NULL) return 1;
    s2[strcspn(s2, "\r\n")] = '\0';

    if (strlen(s1) != strlen(s2)) {
        printf("Not anagrams\n");
        return 0;
    }

    for (i = 0; s1[i] != '\0'; i++) {
        count[(unsigned char)s1[i]]++;
        count[(unsigned char)s2[i]]--;
    }

    for (i = 0; i < 256; i++) {
        if (count[i] != 0) {
            printf("Not anagrams\n");
            return 0;
        }
    }

    printf("Anagrams\n");

    return 0;
}
