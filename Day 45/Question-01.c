// Q89: Count frequency of a given character in a string.

#include <stdio.h>
#include <string.h>

int main() {
    char str[1000], target;
    int i, count = 0;

    printf("Enter a string: ");
    if (fgets(str, sizeof(str), stdin) != NULL) {
        str[strcspn(str, "\r\n")] = '\0';
        printf("Enter character to count: ");
        scanf(" %c", &target);

        for (i = 0; str[i] != '\0'; i++) {
            if (str[i] == target) {
                count++;
            }
        }
        printf("%d\n", count);
    }

    return 0;
}
