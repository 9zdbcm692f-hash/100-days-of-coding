Question 1
#include <stdio.h>
#include <string.h>

int main(void) {
    char s[100005];

    // Read the whole line (spaces count as characters)
    if (!fgets(s, sizeof(s), stdin)) {
        printf("0\n");
        return 0;
    }
    s[strcspn(s, "\r\n")] = '\0';  // strip trailing newline

    int last[256];
    for (int i = 0; i < 256; i++) last[i] = -1;

    int n = (int)strlen(s);
    int start = 0;      // left edge of the current window
    int best = 0;

    for (int i = 0; i < n; i++) {
        unsigned char c = (unsigned char)s[i];
        // If c was seen inside the current window, move the window past it
        if (last[c] >= start)
            start = last[c] + 1;
        last[c] = i;
        if (i - start + 1 > best)
            best = i - start + 1;
    }

    printf("%d\n", best);
    return 0;
}
