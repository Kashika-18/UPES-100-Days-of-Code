// Q123: Read a text file and count total characters, words, and lines.

#include <stdio.h>
#include <ctype.h>

int main() {
    char filename[100];
    FILE *fp;
    int ch, lastCh = 0;
    int chars = 0, words = 0, lines = 0, inWord = 0;

    printf("Enter filename: ");
    scanf("%99s", filename);

    fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("Error: File could not be opened!\n");
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF) {
        chars++;
        lastCh = ch;
        if (ch == '\n') {
            lines++;
        }
        if (isspace(ch)) {
            inWord = 0;
        } else if (!inWord) {
            inWord = 1;
            words++;
        }
    }

    if (chars > 0 && lastCh != '\n') {
        lines++;
    }

    fclose(fp);

    printf("Characters: %d\nWords: %d\nLines: %d\n", chars, words, lines);

    return 0;
}
