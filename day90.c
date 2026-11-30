Question 1
#include <stdio.h>

enum Gender { MALE, FEMALE, OTHER };

struct Person {
    char name[50];
    int age;
    enum Gender gender;
};

const char *gender_to_string(enum Gender g) {
    switch (g) {
        case MALE:   return "Male";
        case FEMALE: return "Female";
        case OTHER:  return "Other";
        default:     return "Unknown";
    }
}

int main(void) {
    struct Person p;
    int g;

    printf("Enter name (single word): ");
    if (scanf("%49s", p.name) != 1) return 1;

    printf("Enter age: ");
    if (scanf("%d", &p.age) != 1) return 1;

    printf("Enter gender (0 = Male, 1 = Female, 2 = Other): ");
    if (scanf("%d", &g) != 1) return 1;
    p.gender = (enum Gender)g;

    printf("\nName   : %s\n", p.name);
    printf("Age    : %d\n", p.age);
    printf("Gender : %s\n", gender_to_string(p.gender));

    return 0;
}
