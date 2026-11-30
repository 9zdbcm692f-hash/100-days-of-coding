Question 1
#include <stdio.h>

int main(void) {
    FILE *fp = fopen("numbers.txt", "r");
    if (fp == NULL) {
        printf("Error: could not open numbers.txt\n");
        return 1;
    }

    long long sum = 0;
    long count = 0;
    int x;

    // fscanf returns 1 on each successful read, and stops at EOF or bad input
    while (fscanf(fp, "%d", &x) == 1) {
        sum += x;
        count++;
    }

    fclose(fp);

    if (count == 0) {
        printf("No integers found in numbers.txt\n");
        return 0;
    }

    printf("Sum: %lld\n", sum);
    printf("Average: %.2f\n", (double)sum / count);
    return 0;
}
