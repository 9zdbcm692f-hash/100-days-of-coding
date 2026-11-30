Question 1
#include <stdio.h>
#include <ctype.h>

int main(int argc, char *argv[]) {
    const char *filename = (argc > 1) ? argv[1] : "input.txt";

    FILE *fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("Error: could not open %s\n", filename);
        return 1;
    }

    long vowels = 0, consonants = 0;
    int c;  // int, not char, so EOF can be told apart from valid characters

    while ((c = fgetc(fp)) != EOF) {
        if (isalpha(c)) {
            char lower = (char)tolower(c);
            if (lower == 'a' || lower == 'e' || lower == 'i' ||
                lower == 'o' || lower == 'u')
                vowels++;
            else
                consonants++;
        }
        // digits, spaces, punctuation, and newlines are ignored
    }

    fclose(fp);

    printf("Vowels: %ld\n", vowels);
    printf("Consonants: %ld\n", consonants);
    return 0;
}
