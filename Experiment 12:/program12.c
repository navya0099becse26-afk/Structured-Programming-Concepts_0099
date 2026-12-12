
#include <stdio.h>
#include <math.h>

int main()
{
    int num, originalNum, remainder;
    int sum = 0, digits = 0;

    // Taking input from the user
    printf("Enter a number: ");
    scanf("%d", &num);

    originalNum = num;

    // Counting the number of digits
    int temp = num;

    for (; temp != 0; temp = temp / 10)
    {
        digits++;
    }

    // Calculating Armstrong sum
    temp = num;

    for (; temp != 0; temp = temp / 10)
    {
        remainder = temp % 10;
        sum = sum + pow(remainder, digits);
    }

    // Checking Armstrong number
    if (sum == originalNum)
    {
        printf("%d is an Armstrong number.", originalNum);
    }
    else
    {
        printf("%d is not an Armstrong number.", originalNum);
    }

    return 0;
}
