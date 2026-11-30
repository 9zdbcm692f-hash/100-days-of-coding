Question 1
#include <stdio.h>

enum Color { RED, GREEN, BLUE, YELLOW, ORANGE, PURPLE, COLOR_COUNT };

int main(void) {
    const char *names[COLOR_COUNT] = {
        "RED", "GREEN", "BLUE", "YELLOW", "ORANGE", "PURPLE"
    };

    printf("%-10s %s\n", "Name", "Value");
    printf("----------------\n");

    for (int i = 0; i < COLOR_COUNT; i++) {
        printf("%-10s %d\n", names[i], i);
    }

    return 0;
}
