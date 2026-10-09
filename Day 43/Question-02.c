// Q86: Check if a string is a palindrome.

#include <stdio.h>
#include <string.h>

int main() {
    char str[1000];
    int left = 0, right, isPal = 1;

    printf("Enter a string: ");
    if (fgets(str, sizeof(str), stdin) != NULL) {
        str[strcspn(str, "\r\n")] = '\0';
        right = (int)strlen(str) - 1;
        while (left < right) {
            if (str[left] != str[right]) {
                isPal = 0;
                break;
            }
            left++;
            right--;
        }
        printf("%s\n", isPal ? "Palindrome" : "Not palindrome");
    }

    return 0;
}
