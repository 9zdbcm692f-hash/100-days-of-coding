Question 1
#include <stdio.h>

int main(void) {
    int x;

    // Read the first element; it initializes both trackers
    if (scanf("%d", &x) != 1) {
        printf("0\n");  // empty input: adjust per your problem statement
        return 0;
    }

    long long max_ending_here = x;
    long long max_so_far = x;

    while (scanf("%d", &x) == 1) {
        // Either extend the current subarray or start fresh at x
        max_ending_here = (x > max_ending_here + x) ? x : max_ending_here + x;
        if (max_ending_here > max_so_far)
            max_so_far = max_ending_here;
    }

    printf("%lld\n", max_so_far);
    return 0;
}
