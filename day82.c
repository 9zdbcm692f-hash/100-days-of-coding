Question 1
#include <stdio.h>

enum Light { RED, YELLOW, GREEN };

int main(void) {
    int input;

    printf("Enter light (0 = RED, 1 = YELLOW, 2 = GREEN): ");
    if (scanf("%d", &input) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    enum Light light = (enum Light)input;

    switch (light) {
        case RED:
            printf("Stop\n");
            break;
        case YELLOW:
            printf("Wait\n");
            break;
        case GREEN:
            printf("Go\n");
            break;
        default:
            printf("Invalid light value\n");
    }

    return 0;
}
