
#include <stdio.h>

int main()
{
    // Declaring different data types
    int a = 10, b = 5;
    char ch = 'A';
    float x = 12.5;
    double y = 25.75;

    // Declaring type modifiers
    short int s = 20;
    long int l = 100000;
    unsigned int u = 50;

    // Displaying sizes of data types
    printf("Size of int: %zu bytes\n", sizeof(int));
    printf("Size of char: %zu bytes\n", sizeof(char));
    printf("Size of float: %zu bytes\n", sizeof(float));
    printf("Size of double: %zu bytes\n", sizeof(double));

    // Displaying sizes of modified data types
    printf("Size of short int: %zu bytes\n", sizeof(short int));
    printf("Size of long int: %zu bytes\n", sizeof(long int));
    printf("Size of unsigned int: %zu bytes\n", sizeof(unsigned int));

    // Performing arithmetic operations
    printf("\nAddition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Remainder = %d\n", a % b);

    return 0;
}
