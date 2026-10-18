// Q98: Print initials of a name with the surname displayed in full.

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char name[1000];
    int i, lastSpace = -1;

    printf("Enter full name: ");
    if (fgets(name, sizeof(name), stdin) != NULL) {
        name[strcspn(name, "\r\n")] = '\0';
        for (i = 0; name[i] != '\0'; i++) {
            if (name[i] == ' ') {
                lastSpace = i;
            }
        }

        if (lastSpace == -1) {
            printf("%s\n", name);
            return 0;
        }

        for (i = 0; i < lastSpace; i++) {
            if ((i == 0 || name[i - 1] == ' ') && name[i] != ' ') {
                printf("%c.", (char)toupper((unsigned char)name[i]));
            }
        }
        printf(" %s\n", name + lastSpace + 1);
    }

    return 0;
}
