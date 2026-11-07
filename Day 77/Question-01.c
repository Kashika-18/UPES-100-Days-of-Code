// Q127: Read text from input.txt, convert lowercase letters to uppercase, and write to output.txt.

#include <stdio.h>
#include <ctype.h>

int main() {
    FILE *inFile, *outFile;
    int ch;

    inFile = fopen("input.txt", "r");
    if (inFile == NULL) {
        printf("Error: Cannot open input.txt\n");
        return 1;
    }

    outFile = fopen("output.txt", "w");
    if (outFile == NULL) {
        printf("Error: Cannot open output.txt\n");
        fclose(inFile);
        return 1;
    }

    while ((ch = fgetc(inFile)) != EOF) {
        fputc(toupper(ch), outFile);
    }

    fclose(inFile);
    fclose(outFile);

    printf("Converted text written to output.txt\n");

    return 0;
}
