// Q52: Write a program to print groups of vertical stars (1, 3, 5, 3, 1) separated by blank lines.

#include <stdio.h>

int main() {
    int counts[] = {1, 3, 5, 3, 1};
    int g, i;

    for (g = 0; g < 5; g++) {
        for (i = 0; i < counts[g]; i++) {
            printf("*\n");
        }
        if (g < 4) {
            printf("\n");
        }
    }

    return 0;
}
