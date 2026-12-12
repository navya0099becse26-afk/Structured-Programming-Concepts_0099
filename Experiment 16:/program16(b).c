
#include <stdio.h>

int main()
{
    int i, j, n;

    // Taking input from the user
    printf("Enter the number of rows: ");
    scanf("%d", &n);

    // Outer loop for rows
    for (i = 1; i <= n; i++)
    {
        // Printing spaces
        for (j = 1; j <= n - i; j++)
        {
            printf("  ");
        }

        // Printing stars
        for (j = 1; j <= i; j++)
        {
            printf("* ");
        }

        printf("\n");
    }

    return 0;
}
