Question 1
#include <stdio.h>
#include <string.h>

#define N 5

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

// Returns a copy of the student with the highest marks
struct Student find_top(struct Student list[], int n) {
    int top = 0;
    for (int i = 1; i < n; i++) {
        if (list[i].marks > list[top].marks)
            top = i;
    }
    return list[top];  // the whole structure is copied back to the caller
}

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

    struct Student best = find_top(list, N);

    printf("\n--- Top Student ---\n");
    printf("Name   : %s\n", best.name);
    printf("Roll No: %d\n", best.roll_no);
    printf("Marks  : %.2f\n", best.marks);

    return 0;
}
