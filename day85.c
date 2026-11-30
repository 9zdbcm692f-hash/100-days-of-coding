Question 1
#include <stdio.h>

enum Day {
    SUNDAY = 10,   // explicit start value
    MONDAY,        // 11
    TUESDAY,       // 12
    WEDNESDAY,     // 13
    THURSDAY,      // 14
    FRIDAY,        // 15
    SATURDAY       // 16
};

int main(void) {
    const char *names[] = {
        "SUNDAY", "MONDAY", "TUESDAY", "WEDNESDAY",
        "THURSDAY", "FRIDAY", "SATURDAY"
    };

    for (int d = SUNDAY; d <= SATURDAY; d++) {
        // names[] starts at index 0, so subtract SUNDAY (10) to get the index
        printf("%-10s = %d\n", names[d - SUNDAY], d);
    }

    return 0;
}
