Question 1
#include <stdio.h>

enum Role { ADMIN, USER, GUEST };

const char *role_message(enum Role r) {
    switch (r) {
        case ADMIN:
            return "Welcome, Admin. You have full access to the system.";
        case USER:
            return "Welcome, User. You can view and edit your own data.";
        case GUEST:
            return "Welcome, Guest. You have read-only access.";
        default:
            return "Unknown role. Access denied.";
    }
}

int main(void) {
    int input;

    printf("Enter role (0 = ADMIN, 1 = USER, 2 = GUEST): ");
    if (scanf("%d", &input) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    enum Role role = (enum Role)input;
    printf("%s\n", role_message(role));

    return 0;
}
