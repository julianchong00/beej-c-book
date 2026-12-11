#include <stdio.h>
#include <string.h>

struct antelope
{
    char *name;
};

struct antelope my_antelope = {.name = "Anty"};
struct antelope my_antelope_clone;

// Write our own version of memcpy() to demonstrate void* type assignment
void *my_memcpy(void *dest, void *src, int byte_count)
{
    // Convert void* to char*
    char *s = src, *d = dest;

    // Now that void* assigned to char*, can deref and copy the values.
    while (byte_count--) // Decrement byte_count until it becomes false
    {
        *d++ = *s++; // Copy byte from src to dest, then use post-increment to move pointers to next byte after assignment
    }
    // We can use this technique to iterate over the bytes of ANY object in C, floats, structs, or anything!

    // Most of these functions return the destination, in case thats useful for caller.
    return dest;
}

int main(void)
{
    // 11.3 void Pointers

    // A void* is definitely a pointer to an existing thing.
    // But the void part of it indicates that we don’t know the type of the thing.
    // There are basically two use cases for this:
    // 1. A function is going to operate on something byte-by-byte. For example, memcpy() copies
    //    bytes of memory from one pointer to another, but those pointers can point to any type.
    //    memcpy() takes advantage of the fact that if you iterate through char*s, you’re iterating
    //    through the bytes of an object no matter what type the object is. More on this in the
    //    Multibyte Values subsection.
    // 2. Another function is calling a function you passed to it (a callback), and it’s
    //    passing you data. You know the type of the data, but the function calling you doesn’t.
    //    So it passes you void*s—’cause it doesn’t know the type—and you convert those to the
    //    type you need. The built-in qsort()85 and bsearch()86 use this technique.

    // Example, built-in memcpy() function
    // void *memcpy(void *s1, void *s2, size_t n);
    //
    // This function copies n bytes of memory starting from address s2 into the memory starting at address s1.

    // Example usage (copy string):
    char s1[] = "Goats!";
    char t1[100];

    memcpy(t1, s1, 7); // Copy 7 bytes--including the NUL terminator!
    // Could also write this like memcpy(t1, s1, 7 * sizeof(char));

    printf("%s\n", t1); // "Goats!"

    // Example usage (copy ints):
    int a1[] = {11, 22, 33};
    int b1[3];

    memcpy(b1, a1, 3 * sizeof(int)); // Copy 3 ints of data
    // Use sizeof() to specigfy how many bytes to copy since size of an int changes between systems.

    printf("%d\n", b1[1]); // 22

    // We could even memcpy a float or struct (though this is not correct since we can just use = for that)
    memcpy(&my_antelope_clone, &my_antelope, sizeof(struct antelope));

    printf("Cloned antelope name: %s\n", my_antelope_clone.name);

    // Look at how versatile memcpy() is! If you have a pointer to a source and a pointer to a destination,
    // and you have the number of bytes you want to copy, you can copy any type of data.

    // Imagine if we didn’t have void*. We’d have to write specialized memcpy() functions for each type:
    // memcpy_int(int *a, int *b, int count);
    // memcpy_float(float *a, float *b, int count);
    // memcpy_double(double *a, double *b, int count);
    // memcpy_char(char *a, char *b, int count);
    // memcpy_unsigned_char(unsigned char *a, unsigned char *b, int count);
    // etc... blech! Much better to user void* and have one function that can do it all

    // This is the power of void*, you can write a function that doesn't care about the variable's type and is
    // still able to do things with it. So kind of a generic function that can accept any type as an argument.

    // Void pointers have some limits though:
    // 1. You cannot do pointer arithmetic on a void*.
    // 2. You cannot dereference a void*.
    // 3. You cannot use the arrow operator on a void*, since it’s also a dereference.
    // 4. You cannot use array notation on a void*, since it’s also a dereference

    // It helps us write generic functions but the secret is that inside them you convert the void*
    // to another type before you use it.
    // Conversion is easy too, just assign it into a variable of the desired type.

    char c = 'X'; // A single char

    void *p = &c; // p points to 'X'
    char *q = p;  // q also points to 'X'

    // printf("%c\n", *p); // ERROR, cannot deref void*
    printf("%c=\n", *q); // Prints 'X'
}