Question 1
#include <stdio.h>

enum Level { LOW = 10, MEDIUM = 20, HIGH = 30 };
enum Flag  { OFF, ON };                  // default values: 0, 1

int main(void) {
    // 1. Constants print as integers
    printf("LOW    = %d\n", LOW);
    printf("MEDIUM = %d\n", MEDIUM);
    printf("HIGH   = %d\n", HIGH);

    // 2. Defaults start at 0 and increase by 1
    printf("OFF = %d, ON = %d\n", OFF, ON);

    // 3. Enum variables hold integer values
    enum Level lvl = MEDIUM;
    printf("lvl = %d\n", lvl);

    // 4. Arithmetic works on them
    printf("HIGH + LOW = %d\n", HIGH + LOW);
    printf("lvl * 2    = %d\n", lvl * 2);

    // 5. Comparisons with plain integers work
    if (lvl == 20)
        printf("lvl equals the integer 20\n");

    // 6. An int can be assigned to an enum variable and vice versa
    int n = HIGH;
    enum Level other = 10;
    printf("n = %d, other == LOW? %s\n", n, other == LOW ? "yes" : "no");

    // 7. Size is that of an integer type
    printf("sizeof(enum Level) = %zu bytes\n", sizeof(enum Level));
    printf("sizeof(int)        = %zu bytes\n", sizeof(int));

    return 0;
}
