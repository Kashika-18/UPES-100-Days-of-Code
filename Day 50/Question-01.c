// Q99: Change the date format from dd/mm/yyyy (e.g. dd/04/yyyy) to dd-Mon-yyyy (e.g. dd-Apr-yyyy).

#include <stdio.h>

int main() {
    int dd, mm, yyyy;
    const char *months[] = {
        "Jan", "Feb", "Mar", "Apr", "May", "Jun",
        "Jul", "Aug", "Sep", "Oct", "Nov", "Dec"
    };

    printf("Enter date (dd/mm/yyyy): ");
    if (scanf("%d/%d/%d", &dd, &mm, &yyyy) == 3) {
        if (mm >= 1 && mm <= 12) {
            printf("%02d-%s-%04d\n", dd, months[mm - 1], yyyy);
        } else {
            printf("Invalid month\n");
        }
    }

    return 0;
}
