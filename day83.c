Question 1
#include <stdio.h>

enum Month {
    JANUARY, FEBRUARY, MARCH, APRIL, MAY, JUNE,
    JULY, AUGUST, SEPTEMBER, OCTOBER, NOVEMBER, DECEMBER,
    MONTH_COUNT  // number of months (12)
};

int main(void) {
    const char *names[MONTH_COUNT] = {
        "January", "February", "March", "April", "May", "June",
        "July", "August", "September", "October", "November", "December"
    };

    int days[MONTH_COUNT] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    for (enum Month m = JANUARY; m < MONTH_COUNT; m++) {
        printf("%-10s : %d days\n", names[m], days[m]);
    }

    return 0;
}
