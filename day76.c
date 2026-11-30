Question 1
#include <stdio.h>

int main(void) {
    char filename[256];

    printf("Enter filename: ");
    if (scanf("%255s", filename) != 1) {
        printf("Invalid filename.\n");
        return 1;
    }

    FILE *fp = fopen(filename, "r");  // read mode: returns NULL if the file doesn't exist
    if (fp == NULL) {
        printf("Error: file '%s' does not exist or could not be opened.\n", filename);
        return 1;
    }

    printf("\n--- Contents of %s ---\n", filename);

    int c;  // int, not char, so EOF can be told apart from valid characters
    while ((c = fgetc(fp)) != EOF) {
        putchar(c);
    }

    fclose(fp);
    return 0;
}
