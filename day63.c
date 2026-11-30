Question 1
#include <stdio.h>
#include <stdlib.h>

static void swap(int *a, int *b) {
    int t = *a;
    *a = *b;
    *b = t;
}

// Lomuto partition with a random pivot
static int partition(int arr[], int lo, int hi) {
    int r = lo + rand() % (hi - lo + 1);
    swap(&arr[r], &arr[hi]);
    int pivot = arr[hi];
    int i = lo;
    for (int j = lo; j < hi; j++) {
        if (arr[j] < pivot) {
            swap(&arr[i], &arr[j]);
            i++;
        }
    }
    swap(&arr[i], &arr[hi]);
    return i;
}

// Returns the element that would be at index `idx` if arr were sorted
static int quickselect(int arr[], int lo, int hi, int idx) {
    while (lo < hi) {
        int p = partition(arr, lo, hi);
        if (p == idx) return arr[p];
        if (p < idx) lo = p + 1;
        else hi = p - 1;
    }
    return arr[lo];
}

int main(void) {
    int n, k;
    if (scanf("%d", &n) != 1 || n <= 0) return 0;

    int *arr = malloc(n * sizeof(int));
    if (!arr) return 1;
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);
    scanf("%d", &k);

    if (k < 1 || k > n) {
        printf("Invalid k\n");
    } else {
        printf("%d\n", quickselect(arr, 0, n - 1, k - 1));
    }

    free(arr);
    return 0;
}
