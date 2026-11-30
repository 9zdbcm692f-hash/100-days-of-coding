Question 1
#include <stdio.h>

int main(void) {
    char src_name[256], dest_name[256];

    printf("Enter source filename: ");
    if (scanf("%255s", src_name) != 1) {
        printf("Invalid source filename.\n");
        return 1;
    }

    printf("Enter destination filename: ");
    if (scanf("%255s", dest_name) != 1) {
        printf("Invalid destination filename.\n");
        return 1;
    }

    FILE *src = fopen(src_name, "rb");   // binary mode copies bytes exactly
    if (src == NULL) {
        printf("Error: could not open %s\n", src_name);
        return 1;
    }

    FILE *dest = fopen(dest_name, "wb"); // creates or overwrites
    if (dest == NULL) {
        printf("Error: could not create %s\n", dest_name);
        fclose(src);
        return 1;
    }

    int c;  // int, not char, so EOF can be told apart from valid bytes
    while ((c = fgetc(src)) != EOF) {
        if (fputc(c, dest) == EOF) {
            printf("Error: write failed.\n");
            fclose(src);
            fclose(dest);
            return 1;
        }
    }

    fclose(src);

    // fclose flushes buffered data; check it before reporting success
    if (fclose(dest) != 0) {
        printf("Error: could not finish writing %s\n", dest_name);
        return 1;
    }

    printf("File copied successfully from %s to %s\n", src_name, dest_name);
    return 0;
}
