#include <stdio.h>

int main()
{
    int arr[100], n, i, pos, value;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    // Insertion
    printf("\nEnter position to insert: ");
    scanf("%d", &pos);

    printf("Enter value to insert: ");
    scanf("%d", &value);

    if(pos < 1 || pos > n + 1)
    {
        printf("Invalid position!\n");
    }
    else
    {
        for(i = n; i >= pos; i--)
        {
            arr[i] = arr[i - 1];
        }

        arr[pos - 1] = value;
        n++;

        printf("Array after insertion:\n");

        for(i = 0; i < n; i++)
        {
            printf("%d ", arr[i]);
        }
    }

    // Deletion
    printf("\n\nEnter position to delete: ");
    scanf("%d", &pos);

    if(pos < 1 || pos > n)
    {
        printf("Invalid position!\n");
    }
    else
    {
        for(i = pos - 1; i < n - 1; i++)
        {
            arr[i] = arr[i + 1];
        }

        n--;

        printf("Array after deletion:\n");

        for(i = 0; i < n; i++)
        {
            printf("%d ", arr[i]);
        }
    }

    return 0;
}
