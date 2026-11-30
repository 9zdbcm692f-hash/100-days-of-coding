Question 1
#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 0) return 0;

    long long expected = (long long)n * (n + 1) / 2;  // sum of 0..n
    long long actual = 0;

    for (int i = 0; i < n; i++) {
        int x;
        scanf("%d", &x);
        actual += x;
    }

    printf("%lld\n", expected - actual);
    return 0;
}
