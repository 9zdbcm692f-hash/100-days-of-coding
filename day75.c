Question 1
#include <stdio.h>
#include <string.h>

int main(void) {
    char filename[256];
    char text[1024];

    printf("Enter filename: ");
    if (scanf("%255s", filename) != 1) {
        printf("Invalid filename.\n");
        return 1;
    }

    // Consume the leftover newline so fgets below doesn't read an empty line
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF) { }

    // Check the file exists first, since "a" would silently create it
    FILE *check = fopen(filename, "r");
    if (check == NULL) {
        printf("Error: %s does not exist.\n", filename);
        return 1;
    }
    fclose(check);

    FILE *fp = fopen(filename, "a");  // append mode: writes always go to the end
    if (fp == NULL) {
        printf("Error: could not open %s for appending.\n", filename);
        return 1;
    }

    printf("Enter a line of text to append: ");
    if (fgets(text, sizeof(text), stdin) == NULL) {
        printf("Error reading input.\n");
        fclose(fp);
        return 1;
    }
    text[strcspn(text, "\r\n")] = '\0';  // strip trailing newline

    fprintf(fp, "%s\n", text);

    if (fclose(fp) != 0) {
        printf("Error: could not save data to %s\n", filename);
        return 1;
    }

    printf("Text appended successfully to %s\n", filename);
    return 0;
}
