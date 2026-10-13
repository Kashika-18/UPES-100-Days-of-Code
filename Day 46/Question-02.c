// Q92: Find the first repeating lowercase alphabet in a string.

#include <stdio.h>
#include <string.h>

int main() {
    char str[1000];
    int seen[26] = {0};
    int i;

    printf("Enter a string: ");
    if (fgets(str, sizeof(str), stdin) != NULL) {
        str[strcspn(str, "\r\n")] = '\0';
        for (i = 0; str[i] != '\0'; i++) {
            if (str[i] >= 'a' && str[i] <= 'z') {
                int idx = str[i] - 'a';
                if (seen[idx]) {
                    printf("%c\n", str[i]);
                    return 0;
                }
                seen[idx] = 1;
            }
        }
        printf("No repeating lowercase alphabet\n");
    }

    return 0;
}
