// Selection sort :

// Bubble sort : Compares adjacent element, if they are in wrong order then swap otherwise go ahead.

#include <stdio.h>

void Selection(int arr[], int n)
{
  for (int i = 0; i < n - 1; i++)
  {
    int min = i;
    for (int j = i + 1; j < n; j++)
    {
      if (arr[j] < arr[min])
      {
        min = j;
      }
    }
    if (min != i)
    {
      int temp = arr[min];
      arr[min] = arr[i];
      arr[i] = temp;
    }
  }

  printf("Given Sorted Array : \n");
  for (int i = 0; i <= n - 1; i++)
  {
    printf("%d, ", arr[i]);
  }
}

int main()
{
  int arr[50], n;

  printf("Enter no. of element : ");
  scanf("%d", &n);

  for (int i = 0; i <= n - 1; i++)
  {
    printf("\nEnter element : ");
    scanf("%d", &arr[i]);
  }

  printf("Given Unsorted Array : \n");
  for (int i = 0; i <= n - 1; i++)
  {
    printf("%d, ", arr[i]);
  }

  Selection(arr, n);
  return 0;
}