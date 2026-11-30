Question 1
#include <stdio.h>

enum Status { SUCCESS, FAILURE, TIMEOUT };

const char *status_message(enum Status s) {
    switch (s) {
        case SUCCESS:
            return "Operation completed successfully.";
        case FAILURE:
            return "Operation failed.";
        case TIMEOUT:
            return "Operation timed out.";
        default:
            return "Unknown status.";
    }
}

int main(void) {
    int input;

    printf("Enter status (0 = SUCCESS, 1 = FAILURE, 2 = TIMEOUT): ");
    if (scanf("%d", &input) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    enum Status s = (enum Status)input;
    printf("%s\n", status_message(s));

    return 0;
}
