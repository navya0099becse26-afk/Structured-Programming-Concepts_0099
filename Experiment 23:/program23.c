
#include <stdio.h>

int main()
{
    int arr[100], n, i, j, found = 0;

    printf("Enter the size of array: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Duplicate elements are: ");

    for (i = 0; i < n; i++)
    {
        // Check if element appeared before
        int alreadyChecked = 0;

        for (j = 0; j < i; j++)
        {
            if (arr[i] == arr[j])
            {
                alreadyChecked = 1;
                break;
            }
        }

        if (alreadyChecked)
            continue;

        // Check for duplicates after current position
        for (j = i + 1; j < n; j++)
        {
            if (arr[i] == arr[j])
            {
                printf("%d ", arr[i]);
                found = 1;
                break;
            }
        }
    }

    if (found == 0)
    {
        printf("No duplicates found.");
    }

    return 0;
}
