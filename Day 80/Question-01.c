// Q130: Store student records into students.txt using fprintf() and read them using fscanf().

#include <stdio.h>

int main() {
    FILE *fp;
    int n, i, roll, marks;
    char name[100];

    printf("Enter number of students: ");
    scanf("%d", &n);

    fp = fopen("students.txt", "w");
    if (fp == NULL) {
        printf("Error: Cannot open students.txt for writing\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("Enter Name, Roll, Marks for student %d: ", i + 1);
        scanf("%99s %d %d", name, &roll, &marks);
        fprintf(fp, "%s %d %d\n", name, roll, marks);
    }
    fclose(fp);

    fp = fopen("students.txt", "r");
    if (fp == NULL) {
        printf("Error: Cannot open students.txt for reading\n");
        return 1;
    }

    while (fscanf(fp, "%99s %d %d", name, &roll, &marks) == 3) {
        printf("Name: %s | Roll: %d | Marks: %d\n", name, roll, marks);
    }
    fclose(fp);

    return 0;
}
