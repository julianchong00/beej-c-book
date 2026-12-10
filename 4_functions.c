#include <stdio.h>

// When you pass an argument to a function, a copy of that argument gets 
// made and stored in the corresponding parameter. The param is a COPY of the incoming argument.
// C does pass by value when using simple params in functions. Probably pass by reference with pointers.
int add_one(int n) {
    return n + 1;
}

// Can also use void to signify that function returns nothing.
void hello() {
    printf("Hello!\n");
}

// Function prototype - declares function signature so main can recognise it.
// Otherwise main will not recognise this function if we declare it after main.
int foo(void); 

/* Both are the same, but modern C prefers explicitly stating void in param list
void foo();
void foo(void); // Same in C23
*/


// void in main function param is to show it accepts no arguments.
int main(void) {
    int i = 10, j;

    j = add_one(i);
    printf("i + 1 is %d\n", j);

    hello();
    int k = foo();
    printf("k is %d\n", k);
}

int foo(void) {
    return 3000;
}