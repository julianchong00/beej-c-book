#include <stdio.h>
#include <stdlib.h>
#include <string.h>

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
    // 12.1 Allocating and Deallocating, malloc() and free()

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
    int *p1 = malloc(sizeof(*p1)); // *p1 is an int pointer, so sizeof(*p1) same as if sizeof(int)

    // 12.2 Error Checking

    // All allocation functions return a pointer to newly-allocated stretch of memory, or NULL if the
    // memory cannot be allocated for some reason. Good practice to have some protections in place
    // when doing allocations.
    int *x;
    x = malloc(sizeof(int) * 10);
    if (x == NULL)
    {
        printf("Error allocating 10 ints\n");
        return 1;
    }

    // Also common to see pattern of assignment and condition in one line
    int *y;
    if ((y = malloc(sizeof(int) + 10)) == NULL)
    {
        printf("Error allocating 10 ints\n");
        return 1;
    }

    // 12.3 Allocating Space for Array

    // Allocate space for 10 ints
    // This sizeof() trick works for any type, just pass it to sizeof and multiply by size of array.
    int *arr = malloc(sizeof(int) * 10);
    // Assign them values
    for (int i = 0; i < 10; i++)
    {
        arr[i] = i * 5;
    }
    // Print them out
    for (int i = 0; i < 10; i++)
    {
        printf("%d\n", arr[i]);
    }
    // Free allocated space
    free(arr);

    // 12.4 calloc() as an alternative

    // calloc() is similar to malloc(), but with 2 main differences:
    // 1. Instead of single argument, pass size of one element, and number of elements you want to allocate
    //    Very useful for allocating arrays.
    // 2. Automatically clears memory to zero.

    // Allocate 10 ints, initialised to 0
    int *yy = calloc(10, sizeof(int)); // Much cleaner

    // Allocate 10 ints, initialised to 0
    int *z = malloc(10 * sizeof(int));
    memset(z, 0, 10 * sizeof(int));

    // 12.5 Changing Allocated size with realloc()

    // realloc() takes a pointer to some previously allocated memory and a new size for the memory region to be.
    // It then grows or shrinks that memory, and returns a pointer to it. Depending if the data had to be copied elsewhere,
    // it returns the same pointer or a different pointer.
    // TIP: When calling realloc(), make sure to specify number of bytes to allocate, not just number of array elements.

    float *fs = malloc(sizeof *fs * 20); // sizeof *p same as sizeof(float)
    for (int i = 0; i < 20; i++)
    {
        fs[i] = i / 20.0;
    }

    // Resize array to 40 elements
    float *new_fs = realloc(fs, sizeof *fs * 40);

    // Check if realloc failed
    if (new_fs == NULL)
    {
        printf("Error reallocating\n");
        return 1;
    }

    // If success, reassign fs to newly sized array
    fs = new_fs;

    for (int i = 20; i < 40; i++)
    {
        fs[i] = 1.0 + (i - 20) / 20.0;
    }

    for (int i = 0; i < 40; i++)
    {
        printf("%f\n", fs[i]);
    }

    free(fs);
    // Don't need to free new_fs because we copy new_fs onto fs, so they have the same value
    // and point to the same chunk of memory, so when we free, we can free either of them for
    // the same effect.
}