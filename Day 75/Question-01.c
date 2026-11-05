// Q125: Open an existing file in append mode and append a new line of text from the user.

#include <stdio.h>
#include <string.h>

int main() {
    char filename[100], text[500];
    FILE *fp;

    printf("Enter filename: ");
    scanf("%99s", filename);
    getchar(); // consume trailing newline

    printf("Enter text to append: ");
    if (fgets(text, sizeof(text), stdin) == NULL) return 1;
    text[strcspn(text, "\r\n")] = '\0';

    fp = fopen(filename, "a");
    if (fp == NULL) {
        printf("Error: Cannot open file!\n");
        return 1;
    }

    fprintf(fp, "\n%s", text);
    fclose(fp);

    printf("File updated successfully with appended text.\n");

    return 0;
}
