// Q121: Create info.txt in write mode, take name and age, and write them using fprintf().

#include <stdio.h>
#include <string.h>

int main() {
    char name[100];
    int age;
    FILE *fp;

    printf("Enter Name: ");
    if (fgets(name, sizeof(name), stdin) == NULL) return 1;
    name[strcspn(name, "\r\n")] = '\0';

    printf("Enter Age: ");
    scanf("%d", &age);

    fp = fopen("info.txt", "w");
    if (fp == NULL) {
        printf("Error creating file!\n");
        return 1;
    }

    fprintf(fp, "Name: %s\nAge: %d\n", name, age);
    fclose(fp);

    printf("File created successfully! Data written to info.txt\n");

    return 0;
}
