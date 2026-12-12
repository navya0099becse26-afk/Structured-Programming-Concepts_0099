
#include <stdio.h>

// Global variable
int x = 100;

// Function to demonstrate static variable
void staticDemo()
{
    static int count = 0;
    count++;
    printf("Static variable: %d\n", count);
}

// Function to demonstrate extern variable
void externDemo()
{
    extern int x;
    printf("External variable: %d\n", x);
}

int main()
{
    // Automatic variable
    auto int a = 10;

    // Register variable
    register int r = 20;

    printf("Automatic variable: %d\n", a);
    printf("Register variable: %d\n", r);

    // Static variable
    printf("\nStatic variable demonstration:\n");
    staticDemo();
    staticDemo();
    staticDemo();

    // External variable
    printf("\nExternal variable demonstration:\n");
    externDemo();

    return 0;
}
