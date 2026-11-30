Queston 1
#include <stdio.h>
#include <string.h>

#define N 5

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

int main(void) {
    struct Student list[N];

    for (int i = 0; i < N; i++) {
        printf("\nStudent %d\n", i + 1);

        printf("Name: ");
        if (!fgets(list[i].name, sizeof(list[i].name), stdin)) return 1;
        list[i].name[strcspn(list[i].name, "\r\n")] = '\0';

        printf("Roll number: ");
        if (scanf("%d", &list[i].roll_no) != 1) return 1;

        printf("Marks: ");
        if (scanf("%f", &list[i].marks) != 1) return 1;

        // Clear the leftover newline before the next fgets
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF) { }
    }

    printf("\n%-20s %-8s %-6s\n", "Name", "Roll No", "Marks");
    printf("---------------------------------------\n");
    for (int i = 0; i < N; i++) {
        printf("%-20s %-8d %-6.2f\n",
               list[i].name, list[i].roll_no, list[i].marks);
    }

    return 0;
}
