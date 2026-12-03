// Binary search tree

#include <stdio.h>

int main()
{
    int a[50], n, key, i, found = 0;

    printf("Enter no. of elements : ");
    scanf("%d", &n);

    printf("\n-----------Enter sorted element array------------ \n");
    for (i = 0; i < n; i++)
    {
        printf("\nEnter element %d : ", i + 1);
        scanf("%d", &a[i]);
    }

    printf("\nEnter key to search : ");
    scanf("%d", &key);

    int low = 0;
    int high = n - 1;

    while (low <= high)
    {
        int mid = ((low + high) / 2);
        if (a[mid] == key)
        {
            printf("Element %d is found on position %d.\n", key, mid + 1);
            found = 1;
            break;
        }

        else if (key < a[mid])
        {
            high = mid - 1;
        }
        else
        {
            low = mid + 1;
        }
    }

    if (found == 0)
    {
        printf("\nElement not found\n");
    }
    return 0;
}