Question  1
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int m, n;

    if (scanf("%d", &m) != 1 || m < 0) return 0;
    int *a = malloc((m > 0 ? m : 1) * sizeof(int));
    if (!a) return 1;
    for (int i = 0; i < m; i++) scanf("%d", &a[i]);

    if (scanf("%d", &n) != 1 || n < 0) { free(a); return 0; }
    int *b = malloc((n > 0 ? n : 1) * sizeof(int));
    if (!b) { free(a); return 1; }
    for (int i = 0; i < n; i++) scanf("%d", &b[i]);

    int i = 0, j = 0, first = 1;

    // Take the smaller front element from either array
    while (i < m && j < n) {
        int v = (a[i] <= b[j]) ? a[i++] : b[j++];
        printf(first ? "%d" : " %d", v);
        first = 0;
    }
    // Copy whatever remains in the array that wasn't exhausted
    while (i < m) { printf(first ? "%d" : " %d", a[i++]); first = 0; }
    while (j < n) { printf(first ? "%d" : " %d", b[j++]); first = 0; }

    printf("\n");
    free(a);
    free(b);
    return 0;
}
