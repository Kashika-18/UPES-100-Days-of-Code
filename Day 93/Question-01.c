// Q143: Find and print the student with the highest marks.

#include <stdio.h>

struct Student {
    char name[100];
    int roll_no;
    int marks;
};

int main() {
    struct Student students[100];
    int n, i, topperIdx = 0;

    printf("Enter number of students: ");
    scanf("%d", &n);
    if (n <= 0) return 0;

    for (i = 0; i < n; i++) {
        printf("Enter Name, Roll No, Marks for student %d: ", i + 1);
        scanf("%99s %d %d", students[i].name, &students[i].roll_no, &students[i].marks);
        if (students[i].marks > students[topperIdx].marks) {
            topperIdx = i;
        }
    }

    printf("Topper: %s (Marks: %d)\n", students[topperIdx].name, students[topperIdx].marks);

    return 0;
}
