Question 1
#include <stdio.h>
#include <ctype.h>

int main(int argc, char *argv[]) {
    const char *filename = (argc > 1) ? argv[1] : "info.txt";

    FILE *fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("Error: could not open %s\n", filename);
        return 1;
    }

    long chars = 0, words = 0, lines = 0;
    int in_word = 0;
    int c, last = '\n';

    while ((c = fgetc(fp)) != EOF) {
        chars++;

        if (c == '\n')
            lines++;

        if (isspace(c)) {
            in_word = 0;            // whitespace ends a word
        } else if (!in_word) {
            in_word = 1;            // first non-space char starts a new word
            words++;
        }
        last = c;
    }

    // A final line without a trailing '\n' still counts as a line
    if (last != '\n')
        lines++;

    fclose(fp);

    printf("Characters: %ld\n", chars);
    printf("Words: %ld\n", words);
    printf("Lines: %ld\n", lines);
    return 0;
}
