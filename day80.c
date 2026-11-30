Question 1
#include <stdio.h>

#define MAX_NAME 50

int main(void) {
    int n;

    printf("Enter number of students: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid number.\n");
        return 1;
    }

    // ---- Step 1: write records ----
    FILE *fp = fopen("students.txt", "w");
    if (fp == NULL) {
        printf("Error: could not create students.txt\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        char name[MAX_NAME];
        int roll;
        float marks;

        printf("\nStudent %d\n", i + 1);
        printf("Name (single word): ");
        scanf("%49s", name);
        printf("Roll number: ");
        scanf("%d", &roll);
        printf("Marks: ");
        scanf("%f", &marks);

        fprintf(fp, "%s %d %.2f\n", name, roll, marks);
    }

    if (fclose(fp) != 0) {
        printf("Error: could not save data to students.txt\n");
        return 1;
    }
    printf("\nRecords saved to students.txt\n");

    // ---- Step 2: read records back ----
    fp = fopen("students.txt", "r");
    if (fp == NULL) {
        printf("Error: could not open students.txt\n");
        return 1;
    }

    char name[MAX_NAME];
    int roll;
    float marks;

    printf("\n%-15s %-8s %-6s\n", "Name", "Roll", "Marks");
    printf("-----------------------------------\n");

    // fscanf returns 3 when all three fields were read successfully
    while (fscanf(fp, "%49s %d %f", name, &roll, &marks) == 3) {
        printf("%-15s %-8d %-6.2f\n", name, roll, marks);
    }

    fclose(fp);
    return 0;
}
