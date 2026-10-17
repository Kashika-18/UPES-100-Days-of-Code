// Q97: Print the initials of a name.

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char name[1000];
    int i;

    printf("Enter full name: ");
    if (fgets(name, sizeof(name), stdin) != NULL) {
        name[strcspn(name, "\r\n")] = '\0';
        for (i = 0; name[i] != '\0'; i++) {
            if ((i == 0 || name[i - 1] == ' ') && name[i] != ' ') {
                printf("%c.", (char)toupper((unsigned char)name[i]));
            }
        }
        printf("\n");
    }

    return 0;
}
