Question 1
#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

int main(void) {
    struct Student s;

    printf("Enter name: ");
    if (!fgets(s.name, sizeof(s.name), stdin)) return 1;
    s.name[strcspn(s.name, "\r\n")] = '\0';  // strip trailing newline

    printf("Enter roll number: ");
    if (scanf("%d", &s.roll_no) != 1) return 1;

    printf("Enter marks: ");
    if (scanf("%f", &s.marks) != 1) return 1;

    printf("\n--- Student Details ---\n");
    printf("Name   : %s\n", s.name);
    printf("Roll No: %d\n", s.roll_no);
    printf("Marks  : %.2f\n", s.marks);

    return 0;
}
