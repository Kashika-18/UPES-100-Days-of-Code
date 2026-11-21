// Q147: Store employee data in a binary file using fwrite() and read using fread().

#include <stdio.h>

struct Employee {
    char name[100];
    int id;
    float salary;
};

int main() {
    struct Employee empWrite, empRead;
    FILE *fp;

    printf("Enter Employee Name, ID, Salary: ");
    scanf("%99s %d %f", empWrite.name, &empWrite.id, &empWrite.salary);

    fp = fopen("employee.dat", "wb");
    if (fp == NULL) {
        printf("Error opening binary file for writing\n");
        return 1;
    }
    fwrite(&empWrite, sizeof(struct Employee), 1, fp);
    fclose(fp);

    fp = fopen("employee.dat", "rb");
    if (fp == NULL) {
        printf("Error opening binary file for reading\n");
        return 1;
    }
    if (fread(&empRead, sizeof(struct Employee), 1, fp) == 1) {
        printf("Name: %s | ID: %d | Salary: %.2f\n", empRead.name, empRead.id, empRead.salary);
    }
    fclose(fp);

    return 0;
}
