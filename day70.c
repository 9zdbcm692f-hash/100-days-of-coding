Question 1
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void) {
    char s[100005];

    if (!fgets(s, sizeof(s), stdin)) return 0;
    s[strcspn(s, "\r\n")] = '\0';  // strip trailing newline

    int new_sentence = 1;  // true at the start and after . ! ?

    for (int i = 0; s[i]; i++) {
        unsigned char c = (unsigned char)s[i];

        if (isalpha(c)) {
            s[i] = new_sentence ? toupper(c) : tolower(c);
            new_sentence = 0;
        } else if (c == '.' || c == '!' || c == '?') {
            new_sentence = 1;
        }
        // spaces, digits, commas, etc. leave new_sentence unchanged
    }

    printf("%s\n", s);
    return 0;
}
