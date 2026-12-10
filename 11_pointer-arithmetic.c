#include <stdio.h>

// Subtraction in pointers
//
// These two function signatures are equivalent since pointers == arrays
// int my_strlen(char *s)    // Works!
// int my_strlen(char s[])   // Works, too!
int my_strlen(char *s)
{
    char *p = s;

    while (*p != '\0')
    {
        p++;
    }

    return p - s;
}

int main(void)
{
    // In C, you can do math on pointers, notably addition and subtraction
    //
    // In short, if you have a pointer to a type, adding one to the pointer moves
    // to the next item of that type directly after it in memory.
    // It's IMPORTANT to ensure that we're always pointing to a valid place in memory
    // before we deref pointers, otherwise undefined behaviour and crash is the common result.

    int a[5] = {11, 22, 33, 44, 55};
    // int *p = &a[0];
    int *p = a;

    // printf("%d\n", *p);       // Prints 11
    // printf("%d\n", *(p + 1)); // Prints 22

    // This quirk allows us to iterate over elements of an array the same way
    // as if we used array notation
    for (int i = 0; i < 5; i++)
    {
        printf("%d\n", *(p + i)); // Same as p[i]!
    }

    // This points (hehe) to the fact that a pointer is an index into some place in memory.

    // Other than adding an int to a pointer, we can also directly modify the pointer itself
    // by adding/subtracting to/from any pointer.
    int b[] = {11, 22, 33, 44, 55, 999};

    int *d = b;
    while (*d != 999)
    {                       // While the thing d points to isn't 999
        printf("%d\n", *d); // Print it
        d++;                // Move d to point to the next int by incrementing pointer.
    }

    // We can also subtract from pointers to get to an earlier address, similar to adding.
    // But we can also subtract two pointers from each other to find the difference between them,
    // for example calculating how many ints there are between two int* pointers. The catch is that
    // this will only work if both pointers are in a single array (or string which is an array of chars)
    int string_len = my_strlen("Hi there this is a long string");
    printf("Length of string: %d\n", string_len);

    // All this stuff points to an important property of arrays and pointers equivalence
    // a[b] == *(a + b)
    //
    // This expression means both can be used interchangeably to access elements in an array.
    // In general, if you have an array, you can use pointer or array notation to access elements, same with
    // pointer variables, you can use array notation to access.

    // Print all elements of the array a variety of ways:
    for (int i = 0; i < 5; i++)
        printf("%d\n", a[i]); // Array notation with a

    for (int i = 0; i < 5; i++)
        printf("%d\n", p[i]); // Array notation with p

    for (int i = 0; i < 5; i++)
        printf("%d\n", *(a + i)); // Pointer notation with a

    for (int i = 0; i < 5; i++)
        printf("%d\n", *(p + i)); // Pointer notation with p

    for (int i = 0; i < 5; i++)
        printf("%d\n", *(p++));

    char s[] = "Antelopes";
    char *t = "Wombats";

    printf("%s %d\n", s, my_strlen(s)); // Works!
    printf("%s %d\n", t, my_strlen(t)); // Works, too!

    // 11.3 void Pointers

    //
}