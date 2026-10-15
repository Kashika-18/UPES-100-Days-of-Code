// Q95: Check if one string is a rotation of another.

#include <stdio.h>
#include <string.h>

int main() {
    char s1[1000], s2[1000], doubled[2000];

    printf("Enter first string: ");
    if (fgets(s1, sizeof(s1), stdin) == NULL) return 1;
    s1[strcspn(s1, "\r\n")] = '\0';

    printf("Enter second string: ");
    if (fgets(s2, sizeof(s2), stdin) == NULL) return 1;
    s2[strcspn(s2, "\r\n")] = '\0';

    if (strlen(s1) != strlen(s2)) {
        printf("Not rotation\n");
        return 0;
    }

    strcpy(doubled, s1);
    strcat(doubled, s1);

    if (strstr(doubled, s2) != NULL) {
        printf("Rotation\n");
    } else {
        printf("Not rotation\n");
    }

    return 0;
}
