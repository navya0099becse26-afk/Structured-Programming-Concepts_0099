
#include <stdio.h>

int main()
{
    int num;

    // Taking input from the user
    printf("Enter a number: ");
    scanf("%d", &num);

    // Checking number using switch-case
    switch (num > 0 ? 1 : (num < 0 ? -1 : 0))
    {
        case 1:
            printf("%d is a Positive Number.", num);
            break;

        case -1:
            printf("%d is a Negative Number.", num);
            break;

        case 0:
            printf("The number is Zero.");
            break;

        default:
            printf("Invalid Input.");
    }

    return 0;
}
