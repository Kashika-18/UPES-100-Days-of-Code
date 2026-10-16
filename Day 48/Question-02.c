// Q96: Reverse each word in a sentence without changing the word order.

#include <stdio.h>
#include <string.h>

void reverseRange(char s[], int l, int r) {
    while (l < r) {
        char temp = s[l];
        s[l] = s[r];
        s[r] = temp;
        l++;
        r--;
    }
}

int main() {
    char str[1000];
    int i = 0, start = 0;

    printf("Enter a sentence: ");
    if (fgets(str, sizeof(str), stdin) != NULL) {
        str[strcspn(str, "\r\n")] = '\0';
        while (1) {
            if (str[i] == ' ' || str[i] == '\0') {
                reverseRange(str, start, i - 1);
                if (str[i] == '\0') break;
                start = i + 1;
            }
            i++;
        }
        printf("%s\n", str);
    }

    return 0;
}
