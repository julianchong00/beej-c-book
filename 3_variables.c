#include <stdio.h>
#include <stdbool.h>

int main(void) {
    // Always explicitly initialize variables to some value before you use them,
    // otherwise they may contain some nonsense number and may not be a "zero-value".
    int i;
    float f;
    char *s;

    i = 2;
    f = 3.1415;
    s = "Hello World!";

    // There are some specific rules, but zero-ish things tend to evaluate to false, and non-zero-ish things to true.
    bool b = true;

    if (b) {
        printf("b is true!\n");
    }

    printf("i = %d, f = %f, %s\n", i, f, s);

    // Ternary operator
    // It’s important to note that the ternary operator isn’t flow control like the
    // if statement is. It’s just an expression that evaluates to a value. 
    int x = 5;
    printf("The number %d is %s.\n", x, x % 2 == 0? "even": "odd");
    

    int a = 10;
    int c = 10;
    int j = 5 + a++;  // Post-increment: Compute 5 + a, then increment a
    int k = 5 + ++c;  // Pre-increment: Increment c, then compute 5 + c

    printf("%d, %d\n", a, j);
    printf("%d, %d\n", c, k);

    // sizeof operator
    // %zu is the format specifier for type size_t
    // If your compiler balks at the "z" part, leave it off
    // If you need to print out negative size_t values, use %zd

    printf("%zu\n", sizeof 999);      // Prints 4 on my system
    printf("%zu\n", sizeof(2 + 7)); // Prints 4 on my system
    printf("%zu\n", sizeof 3.14);   // Prints 8 on my system
    printf("%zu\n", sizeof(int));   // Prints 4 on my system
    printf("%zu\n", sizeof(char));  // Prints 1 on all systems

    // for loops
    // You can use the comma operator to do multiple things in each clause of the for loop!

    // for (i = 0, j = 999; i < 10; i++, j--) {
    //     printf("%d, %d\n", i, j);
    // }
    // for(;;) {  // "forever"
    //     printf("I will print this again and again and again\n" );
    //     printf("for all eternity until the heat-death of the universe.\n");

    //     printf("Or until you hit CTRL-C.\n");
    // }

    // switch Statement
    // This is a statement that allows you to take a variety of actions depending on the value of an integer expression.
    // Don’t use floating point or string types in there. One loophole-ish thing here is that 
    // you can use character types because those are secretly integers themselves
    
    // In C, if you don't explicitly break out of switch case, it will fallthrough to next case by default!
    int z = 1;
    switch (z) {
        case 1:
            printf("1\n");
            // Fall through!
        case 2:
            printf("2\n");
            break;
        case 3:
            printf("3\n");
            break;
    }
}