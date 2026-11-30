Qustion 1
#include <stdio.h>
#include <stdlib.h>

#define EMPTY -1

int main(void) {
    int n, target;
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("-1 -1\n");
        return 0;
    }

    int *nums = malloc(n * sizeof(int));
    if (!nums) return 1;
    for (int i = 0; i < n; i++) scanf("%d", &nums[i]);
    scanf("%d", &target);

    // Open-addressing table; size is a power of two, at least 2n
    int size = 1;
    while (size < 2 * n) size <<= 1;
    int *keys = malloc(size * sizeof(int));
    int *vals = malloc(size * sizeof(int));
    if (!keys || !vals) return 1;
    for (int i = 0; i < size; i++) keys[i] = EMPTY;  // values are positive, so -1 is safe

    for (int i = 0; i < n; i++) {
        int need = target - nums[i];

        // Look up the complement among earlier elements
        if (need > 0) {
            unsigned h = (unsigned)need * 2654435761u & (size - 1);
            while (keys[h] != EMPTY) {
                if (keys[h] == need) {
                    printf("%d %d\n", vals[h], i);
                    free(nums); free(keys); free(vals);
                    return 0;
                }
                h = (h + 1) & (size - 1);
            }
        }

        // Insert the current element
        unsigned h = (unsigned)nums[i] * 2654435761u & (size - 1);
        while (keys[h] != EMPTY && keys[h] != nums[i])
            h = (h + 1) & (size - 1);
        if (keys[h] == EMPTY) {
            keys[h] = nums[i];
            vals[h] = i;
        }
    }

    printf("-1 -1\n");
    free(nums); free(keys); free(vals);
    return 0;
}
