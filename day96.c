Question 1
#include <stdio.h>
#include <string.h>

struct Date {
    int day;
    int month;
    int year;
};

struct Employee {
    char name[50];
    int id;
    float salary;
    struct Date joining;  // nested structure
};

int main(void) {
    struct Employee e;

    printf("Enter name: ");
    if (!fgets(e.name, sizeof(e.name), stdin)) return 1;
    e.name[strcspn(e.name, "\r\n")] = '\0';  // strip trailing newline

    printf("Enter employee ID: ");
    if (scanf("%d", &e.id) != 1) return 1;

    printf("Enter salary: ");
    if (scanf("%f", &e.salary) != 1) return 1;

    printf("Enter joining date (dd mm yyyy): ");
    if (scanf("%d %d %d", &e.joining.day, &e.joining.month, &e.joining.year) != 3)
        return 1;

    printf("\n--- Employee Details ---\n");
    printf("Name        : %s\n", e.name);
    printf("ID          : %d\n", e.id);
    printf("Salary      : %.2f\n", e.salary);
    printf("Joining Date: %02d/%02d/%04d\n",
           e.joining.day, e.joining.month, e.joining.year);

    return 0;
}
