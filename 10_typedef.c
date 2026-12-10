#include <stdio.h>

// typedef follows regular scoping rules, so common to find them at global level.
struct animal
{
    char *name;
    int leg_count, speed;
};

// Common to see typedef a struct to a new name so you don't need to type struct keyword
typedef struct animal animal;

// Or also common to see same thing but more concise
typedef struct animal
{
    char *name;
    int leg_count, speed;
} animal;

// Also common shortcut is the use of anonymous structures
typedef struct
{
    char *name;
    int leg_count, speed;
} animal;

int main(void)
{
    // Both of these are the same because of the typedef above
    struct animal a;
    animal b;
}