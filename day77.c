Question 1
#include <stdio.h>
#include <ctype.h>

int main(void) {
    FILE *in = fopen("input.txt", "r");
    if (in == NULL) {
        printf("Error: could not open input.txt\n");
        return 1;
    }

    FILE *out = fopen("output.txt", "w");  // creates or overwrites
    if (out == NULL) {
        printf("Error: could not create output.txt\n");
        fclose(in);
        return 1;
    }

    int c;  // int, not char, so EOF can be told apart from valid characters
    while ((c = fgetc(in)) != EOF) {
        if (fputc(toupper(c), out) == EOF) {
            printf("Error: write failed.\n");
            fclose(in);
            fclose(out);
            return 1;
        }
    }

    fclose(in);

    // fclose flushes buffered data; check it before reporting success
    if (fclose(out) != 0) {
        printf("Error: could not finish writing output.txt\n");
        return 1;
    }

    printf("Converted text saved to output.txt\n");
    return 0;
}
