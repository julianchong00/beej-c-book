#include <stdio.h>

int main(void) {
    // Arrays are just syntactic sugar, actually all pointers and 
    // stuff on the inside.

    int i = 0;
    // When declaring an array, have to give it a fixed size!
    // C actually has variable-length arrays but those are for later.
    float f[4];
    f[0] = 3.14259;
    f[1] = 1.41421;
    f[2] = 1.61803;
    f[3] = 2.71828;

    for (i = 0; i < 4; i++) {
        printf("%f\n", f[i]);
    }

    // To get the length of an array you have to track it by yourself,
    // since arrays are just pointers to the first element of the array,
    // there is no additional information recording the array length.

    // We can do a trick to get the size of arrays
    int x[12]; // 12 ints
    printf("%zu\n", sizeof x);              // 48 bytes total
    printf("%zu\n", sizeof(int));           // 4 bytes per int
    printf("%zu\n", sizeof x / sizeof(int));// 48 / 4 = 12 ints in array

    // However this trick only works in the scope where the array is defined,
    // doesn't work when passing it to a function. When you pass an array to a function, 
    // you're just passing a pointer to the first element of the array, not the entire array object.

    // 6.3 Array Initializers

    // You can have fewer items in the initializer than the max capacity,
    // but not more! 
    // The remaining elements will automatically be initialized with zero.
    int a[5] = {1, 2, 3424, 46}; // same as {1, 2, 3424, 46, 0}

    // Common shortcut to set an entire array to zero
    int b[100] = {0};

    // Set specific array elements in the initializer
    int c[10] = {0, 11, 22, [5]=55, 66, 77};
    // results in {0, 11, 22, 0, 0, 55, 66, 77, 0, 0}

    // Also works with constants
    #define COUNT 5
    int d[COUNT] = {[COUNT-3]=3, 2, 1};
    // results in {0, 0, 3, 2, 1}

    // C can compute the size of the initializer from the array, don't need to give size
    int e[] = {22, 67, 6767};
    // same as int e[3] = {22, 67, 6767};

    // C doesn’t stop you from accessing arrays out of bounds. It might not even warn you.
    // Printing off the end of an array results in **undefined behaviour**
    // TLDR; don't do anything that causes undefined behaviour
    int g[5] = {1, 2, 3, 4, 5};
    for (int i = 0; i < 10; i++) {
        printf("%d\n", g[i]);
    }

    // 6.5 Multi-dimensional arrays

    // You can add as many dimensions as you want to arrays
    int aa[10];
    int bb[2][7];
    int cc[4][5][6];

    // These are sored in row-major order, means first index indicates row and second is column
    int mat[2][5] = { // 2 rows 5 columns
        {0, 1, 2, 3, 4},
        {5, 6, 7, 8, 9}
    };

    // Can also initialize with explicit indexes
    int cube[3][3] = {[0][0]=1, [1][1]=1, [2][2] = 1};
    // Builds a 2D array of
    // 1 0 0
    // 0 1 0
    // 0 0 1

    // 6.6 Array and Pointers

    // Generally speaking, when talking about a pointer to an array, means a pointer
    // to the first element of the array.
    int ar[5] = {1, 2, 3, 4, 5};
    int *p; // Pointer

    p = &ar[0]; // Set p to point to array or the first element in array.

    // This is so common in C that we have a shorthand to do the same thing
    // Just referring to array name is smae as getting pointer to first
    // element in array.
    p = ar;

    // Passing 1D arrays to functions

    
}