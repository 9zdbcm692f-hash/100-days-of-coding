Question 1
#include <stdio.h>
#include <string.h>

int main(void) {
    char name[100];
    int age;

    printf("Enter your name: ");
    if (!fgets(name, sizeof(name), stdin)) {
        printf("Error reading name.\n");
        return 1;
    }
    name[strcspn(name, "\r\n")] = '\0';  // strip trailing newline

    printf("Enter your age: ");
    if (scanf("%d", &age) != 1) {
        printf("Invalid age.\n");
        return 1;
    }

    FILE *fp = fopen("info.txt", "w");  // write mode: creates or overwrites
    if (fp == NULL) {
        printf("Error: could not create info.txt\n");
        return 1;
    }

    fprintf(fp, "Name: %s\n", name);
    fprintf(fp, "Age: %d\n", age);

    // fclose flushes buffered data; a nonzero return means the write may have failed
    if (fclose(fp) != 0) {
        printf("Error: could not save data to info.txt\n");
        return 1;
    }

    printf("Data was successfully saved to info.txt\n");
    return 0;
}
