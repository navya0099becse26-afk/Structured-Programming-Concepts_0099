
#include <stdio.h>

int main()
{
    int a = 10, b = 5;
    int x = 10, y = 3;

    // Arithmetic Operators
    printf("----- Arithmetic Operators -----\n");
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);

    // Relational Operators
    printf("\n----- Relational Operators -----\n");
    printf("a > b = %d\n", a > b);
    printf("a < b = %d\n", a < b);
    printf("a == b = %d\n", a == b);
    printf("a != b = %d\n", a != b);

    // Logical Operators
    printf("\n----- Logical Operators -----\n");
    printf("(a > b) && (a > 0) = %d\n", (a > b) && (a > 0));
    printf("(a < b) || (b > 0) = %d\n", (a < b) || (b > 0));
    printf("!(a > b) = %d\n", !(a > b));

    // Assignment Operators
    printf("\n----- Assignment Operators -----\n");
    x += 5;
    printf("x += 5 : %d\n", x);
    x -= 3;
    printf("x -= 3 : %d\n", x);
    x *= 2;
    printf("x *= 2 : %d\n", x);

    // Increment and Decrement
    printf("\n----- Increment/Decrement -----\n");
    printf("Original y = %d\n", y);
    printf("Pre-increment = %d\n", ++y);
    printf("Pre-decrement = %d\n", --y);

    // Bitwise Operators
    printf("\n----- Bitwise Operators -----\n");
    printf("x & y = %d\n", x & y);
    printf("x | y = %d\n", x | y);
    printf("x ^ y = %d\n", x ^ y);
    printf("x << 1 = %d\n", x << 1);
    printf("x >> 1 = %d\n", x >> 1);

    return 0;
}
