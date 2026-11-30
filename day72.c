Question 1
#include <stdio.h>

int main(void) {
    FILE *fp = fopen("info.txt", "r");  // read mode: file must already exist
    if (fp == NULL) {
        printf("Error: could not open info.txt\n");
        return 1;
    }

    char line[256];

    // fgets returns NULL at EOF (or on a read error)
    while (fgets(line, sizeof(line), fp) != NULL) {
        printf("%s", line);  // line already contains its '\n'
    }

    fclose(fp);
    return 0;
}
