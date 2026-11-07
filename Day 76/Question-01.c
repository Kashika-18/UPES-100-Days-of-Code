// Q126: Check if a file exists by opening in read mode; display content or error message.

#include <stdio.h>

int main() {
    char filename[100], line[256];
    FILE *fp;

    printf("Enter filename: ");
    scanf("%99s", filename);

    fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("Error: File does not exist!\n");
        return 1;
    }

    printf("File opened successfully.\n");
    while (fgets(line, sizeof(line), fp) != NULL) {
        printf("%s", line);
    }
    fclose(fp);

    return 0;
}
