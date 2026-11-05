// Q124: Copy all content from a source file to a destination file using fgetc() and fputc().

#include <stdio.h>

int main() {
    char srcName[100], destName[100];
    FILE *src, *dest;
    int ch;

    printf("Enter source filename: ");
    scanf("%99s", srcName);
    printf("Enter destination filename: ");
    scanf("%99s", destName);

    src = fopen(srcName, "r");
    if (src == NULL) {
        printf("Error: Cannot open source file!\n");
        return 1;
    }

    dest = fopen(destName, "w");
    if (dest == NULL) {
        printf("Error: Cannot open destination file!\n");
        fclose(src);
        return 1;
    }

    while ((ch = fgetc(src)) != EOF) {
        fputc(ch, dest);
    }

    fclose(src);
    fclose(dest);

    printf("File copied successfully to %s\n", destName);

    return 0;
}
