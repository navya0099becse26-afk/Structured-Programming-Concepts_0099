
#include <stdio.h>

int main()
{
    int i;

    printf("Using continue statement:\n");

    for (i = 1; i <= 10; i++)
    {
        if (i == 5)
        {
            continue;
        }
        printf("%d ", i);
    }

    printf("\n\nUsing break statement:\n");

    for (i = 1; i <= 10; i++)
    {
        if (i == 7)
        {
            break;
        }
        printf("%d ", i);
    }

    return 0;
}
