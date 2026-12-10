#include <stdio.h>
#include <stdlib.h>

// In C, some variables are automatically allocated and deallocated when they come into
// scope and leave scope. We call these automatic variables.
// If you want something to persist longer than a particular block you can tell C explicitly
// to allocate for you a certain number of bytes that you can use as you please. And these
// bytes will remain allocated until you explicitly free that memory
//
// It’s important to free the memory you’re done with! If you don’t, we call that a memory
// leak and your process will continue to reserve that memory until it exits. If you manually
// allocated it, you have to manually free it when you’re done with it.
//
// So how do we do this? We’re going to learn a couple new functions, and make use of the sizeof operator
// to help us learn how many bytes to allocate. In common C parlance, devs say that automatic
// local variables are allocated “on the stack”, and manually-allocated memory is “on the heap”.
// The spec doesn’t talk about either of those things, but all C devs will know what you’re talking about if you bring them up.
int main(void)
{
    // Allocating and Deallocating, malloc() and free()

    // The malloc() function accepts a number of bytes to allocate, and returns a void pointer
    // to that block of newly-allocated memory. Since it’s a void*, you can assign it into
    // whatever pointer type you want… normally this will correspond in some way to the number
    // of bytes you’re allocating.

    // Allocate space for a single int (sizeof(int) bytes-worth):
    int *p = malloc(sizeof(int));
    *p = 12;            // Store something here
    printf("%d\n", *p); // Print it
    free(p);            // Free up memory

    // One more thing you’ll commonly see takes advantage of the fact that sizeof
    // can give you the size of the result type of any constant expression.
    // So you could put a variable name in there, too, and use that.
    // Here’s an example of that, just like the previous one:
    int *p1 = malloc(sizeof(*p)); // *p is an int, so same as if sizeof(int)
}