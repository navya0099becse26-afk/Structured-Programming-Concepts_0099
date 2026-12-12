
#include <stdio.h>
#include <math.h>

int main()
{
    float u = 5, a = 2, t = 3;
    float x = 4, y = 2;
    float result1, result2, result3;

    // Equation 1: V = u + at
    result1 = u + (a * t);
    printf("V = u + at = %.2f\n", result1);

    // Equation 2: (a + b)^2
    result2 = pow(x + y, 2);
    printf("(x + y)^2 = %.2f\n", result2);

    // Equation 3: Square root of a number
    result3 = sqrt(64);
    printf("Square root of 64 = %.2f\n", result3);

    // Equation 4: Area of a circle
    result1 = 3.14 * pow(5, 2);
    printf("Area of Circle = %.2f\n", result1);

    // Equation 5: Simple Interest
    float p = 1000, r = 5, n = 2;
    result2 = (p * r * n) / 100;
    printf("Simple Interest = %.2f\n", result2);

    return 0;
}
