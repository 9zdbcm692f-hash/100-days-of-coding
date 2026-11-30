Question 1
#include <stdio.h>

enum Choice { ADD = 1, SUBTRACT, MULTIPLY };  // menu numbers start at 1

int main(void) {
    int input;
    double a, b;

    printf("Menu:\n");
    printf("%d. Add\n", ADD);
    printf("%d. Subtract\n", SUBTRACT);
    printf("%d. Multiply\n", MULTIPLY);
    printf("Enter your choice: ");
    if (scanf("%d", &input) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Enter two numbers: ");
    if (scanf("%lf %lf", &a, &b) != 2) {
        printf("Invalid numbers.\n");
        return 1;
    }

    enum Choice choice = (enum Choice)input;

    switch (choice) {
        case ADD:
            printf("%.2f + %.2f = %.2f\n", a, b, a + b);
            break;
        case SUBTRACT:
            printf("%.2f - %.2f = %.2f\n", a, b, a - b);
            break;
        case MULTIPLY:
            printf("%.2f * %.2f = %.2f\n", a, b, a * b);
            break;
        default:
            printf("Invalid choice.\n");
    }

    return 0;
}
