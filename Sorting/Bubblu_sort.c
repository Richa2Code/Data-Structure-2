// Bubble sort : Compares adjacent element, if they are in wrong order then swap otherwise go ahead.

#include <stdio.h>

void bubble(int arr[], int n)
{
  for (int i = 0; i < n - 1; i++)
  {
    for (int j = 0; j < n - 1 - i; j++)
    {
      if (arr[j] > arr[j + 1])
      {
        int temp = arr[j];
        arr[j] = arr[j + 1];
        arr[j + 1] = temp;
      }
    }
  }
  printf("\nSorted Array : \n");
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

  bubble(arr, n);
  return 0;
}