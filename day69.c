Question 1
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0) return 0;

    // Open-addressing set; size is a power of two, at least 2n
    int size = 1;
    while (size < 2 * n) size <<= 1;
    int *keys = malloc(size * sizeof(int));
    char *used = calloc(size, sizeof(char));
    if (!keys || !used) return 1;

    for (int i = 0; i < n; i++) {
        int x;
        if (scanf("%d", &x) != 1) break;

        unsigned h = ((unsigned)x * 2654435761u) & (size - 1);
        while (used[h]) {
            if (keys[h] == x) {      // seen before: this is the repeat
                printf("%d\n", x);
                free(keys); free(used);
                return 0;
            }
            h = (h + 1) & (size - 1);
        }
        used[h] = 1;                 // first time seeing x
        keys[h] = x;
    }

    free(keys); free(used);
    return 0;
}
