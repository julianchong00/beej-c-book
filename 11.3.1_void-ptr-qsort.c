#include <stdio.h>
#include <stdlib.h>

// Similar to memcpy(), we'll do one more example with qsort() routine that can sort ANYTHING
// thanks to void pointers.

// Type of struct we're going to sort
struct animal
{
    char *name;
    int leg_count;
};

// Comparison function called by qsort() to help it determine what to sort by.
// We'll sort an array of struct animals by leg_count.
int compare(const void *elem1, const void *elem2)
{
    // We know we're sorting struct animals, so assign both pointers to struct animals
    const struct animal *animal1 = elem1;
    const struct animal *animal2 = elem2;

    // Return <0 =0 or >0 depending on what we're sorting by

    // Sorting by leg_count so return diff in leg_count
    if (animal1->leg_count > animal2->leg_count)
    {
        return 1;
    }
    if (animal1->leg_count < animal2->leg_count)
    {
        return -1;
    }
    return 0;
}

int main(void)
{
    // Let's build an array of 4 struct animals with different
    // characteristics. This array is out of order by leg_count, but
    // we'll sort it in a second.
    struct animal a[5] = {
        {.name = "Centipede", .leg_count = 100},
        {.name = "Dog", .leg_count = 4},
        {.name = "Monkey", .leg_count = 2},
        {.name = "Antelope", .leg_count = 4},
        {.name = "Snake", .leg_count = 0}};

    // Call qsort() to sort array, pass compare() func to tell qsort how to sort
    // This call is saying qsort array a, which has 4 elements, and each elem is sizeof(struct animal) bytes
    // big, and compare() is the func that will compare any two elements.
    qsort(a, 5, sizeof(struct animal), compare);

    // Print out sorted array
    for (int i = 0; i < 5; i++)
    {
        printf("%d: %s\n", a[i].leg_count, a[i].name);
    }

    // As long as you give qsort() a function that can compare two items that you have in
    // your array to be sorted, it can sort anything. And it does this without needing to
    // have the types of the items hardcoded in there anywhere. qsort() just rearranges blocks
    // of bytes based on the results of the compar() function you passed in.
}