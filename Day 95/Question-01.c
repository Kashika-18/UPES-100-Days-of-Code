// Q145: Return a structure containing top student's details from a function.

#include <stdio.h>

struct Student {
    char name[100];
    int roll_no;
    int marks;
};

struct Student getTopStudent(struct Student students[], int n) {
    int i, best = 0;
    for (i = 1; i < n; i++) {
        if (students[i].marks > students[best].marks) {
            best = i;
        }
    }
    return students[best];
}

int main() {
    struct Student students[100];
    int n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);
    if (n <= 0) return 0;

    for (i = 0; i < n; i++) {
        printf("Enter Name, Roll No, Marks for student %d: ", i + 1);
        scanf("%99s %d %d", students[i].name, &students[i].roll_no, &students[i].marks);
    }

    struct Student top = getTopStudent(students, n);
    printf("Top Student: %s | Roll: %d | Marks: %d\n", top.name, top.roll_no, top.marks);

    return 0;
}
