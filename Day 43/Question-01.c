// Q85: Reverse a string.

#include <stdio.h>
#include <string.h>

int main() {
    char str[1000];
    int left = 0, right;

    printf("Enter a string: ");
    if (fgets(str, sizeof(str), stdin) != NULL) {
        str[strcspn(str, "\r\n")] = '\0';
        right = (int)strlen(str) - 1;
        while (left < right) {
            char temp = str[left];
            str[left] = str[right];
            str[right] = temp;
            left++;
            right--;
        }
        printf("%s\n", str);
    }

    return 0;
}
