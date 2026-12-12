
#include <stdio.h>

// Defining constants using macros
#define PI 3.14
#define RADIUS 5

int main()
{
    // Calculating the area of a circle
    float area;

    area = PI * RADIUS * RADIUS;

    // Displaying the result
    printf("Area of Circle = %.2f", area);

    return 0;
}
