// Q115: Determine if two lowercase strings s and t are valid anagrams.

#include <stdio.h>
#include <string.h>

int main() {
    char s[1000], t[1000];
    int freq[26] = {0};
    int i;

    printf("Enter first string: ");
    if (fgets(s, sizeof(s), stdin) == NULL) return 1;
    s[strcspn(s, "\r\n")] = '\0';

    printf("Enter second string: ");
    if (fgets(t, sizeof(t), stdin) == NULL) return 1;
    t[strcspn(t, "\r\n")] = '\0';

    if (strlen(s) != strlen(t)) {
        printf("Not Anagram\n");
        return 0;
    }

    for (i = 0; s[i] != '\0'; i++) {
        freq[s[i] - 'a']++;
        freq[t[i] - 'a']--;
    }

    for (i = 0; i < 26; i++) {
        if (freq[i] != 0) {
            printf("Not Anagram\n");
            return 0;
        }
    }

    printf("Anagram\n");

    return 0;
}
