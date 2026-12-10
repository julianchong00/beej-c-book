#include <stdio.h>

// Common to declare structs at global scope so its globally available.
// We're making a new type when we do this, full type name is `struct car`
struct car
{
    char *name;
    float price;
    int speed;
};

// Passing structs to functions

// We can either pass the struct or a pointer to the struct.
// Since a copy gets made whenever we're passing something to a function,
// there are two cases when we might want to pass a pointer rather than a copy.
// 1. Need to make changes to struct that is passed in
// 2. struct is somewhat large and expensive to copy rather than passing pointer
//
// For these reasons, far more common to pass a pointer of a struct to function.
void set_price(struct car *c, float new_price)
{
    // Cannot use dot operator since that only works on structs and not pointers to structs
    // So we need to deref the struct before using dot operator:
    // (*c).price = new_price;  // Works, but non-idiomatic :(
    //
    // The line above is 100% equivalent to the one below:

    c->price = new_price;
}

int main(void)
{
    // Declare struct var with the following, uninitialised var.
    struct car civic;

    // Access individual struct fields with dot operator (.)
    civic.name = "Honda Civic";
    civic.price = 20000.99;
    civic.speed = 160;

    printf("Name: %s\n", civic.name);
    printf("Price: %f\n", civic.price);
    printf("Name: %d\n", civic.speed);

    // We can also initialise structs with following syntax
    struct car brz = {"Subaru BRZ", 39000.99, 175};

    printf("Name: %s\n", brz.name);
    printf("Price: %f\n", brz.price);
    printf("Name: %d\n", brz.speed);

    // Or we can be explicit with field assignment, which removes need to follow specific field order
    // Any missing fields are initialised to zero, similar to array initialisers
    struct car jimny = {.speed = 140, .name = "Suzuki Jimny"};

    set_price(&jimny, 25000.10);
}