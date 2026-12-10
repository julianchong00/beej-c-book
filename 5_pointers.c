#include <stdio.h>

// Function accepts int-pointer
void increment(int *p) {
    *p += 1;
}

int main(void) {
    // %zu is the format specifier for type size_t
    // That prints "4" for me, but can vary by system.
    printf("an int uses %zu bytes of memory\n", sizeof(int));
    printf("a float uses %zu bytes of memory\n", sizeof(float));

    // A pointer is a variable that holds an address!
    // Like a piece of paper with a house address on it, not the house itself.
    // %p prints a pointer in printf()
    int i = 10;

    printf("Value of i is %d\n", i);
    printf("And its address is %p\n", (void *)&i);

    // Pointer Types
    // We can identify pointer type when there is an asterisk after type and before var name
    int a;      // int type
    int *p;     // int-pointer type

    p = &a;     // p now points to a, p holds address of a

    a = 10;     // a is now 10
    *p = 20;    // a is now 20, since we dereferenced the pointer and modified the original value.

    printf("a is %d\n", a);
    printf("a is %d\n", *p);

    // Passing pointers as Arguments to Functions
    // Pointers are really good when passing them to functions, since arguments are ALWAYS COPIED into
    // function parameters. If we passed a pointer into a function, it would get copied, but STILL POINT
    // TO THE ORIGINAL VALUE. Whereas a normal non-pointer value is copied and simply has its value passed
    // into the function.

    // As a general rule, if you want the function to modify the thing that you’re passing in 
    // such that you see the result, you’ll have to pass a pointer to that thing.
    increment(p);

    printf("a is %d\n", a); // Should print 21

    // The NULL pointer
    // Any pointer variable of any pointer type can be set to a special value NULL.
    int *pointer;
    pointer = NULL;

    // *pointer = 12; // Since pointer points to NULL, deref will crash program

    int num = 12;
    pointer = &num;
    printf("Value in pointer is %d\n", *pointer);

    // 
}