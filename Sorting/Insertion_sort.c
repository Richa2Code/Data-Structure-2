// Insertion sort : select one element from unsorted and put onto the correct position in sorted part.

#include <stdio.h>
void Insertion(int arr[], int n)
{
  for (int i = 0; i <= n - 1; i++)
  {
    int temp = arr[i];
    int j = i - 1;
    while (j >= 0 && arr[j] > temp)
    {
      arr[j + 1] = arr[j];
      j--;
    }
    arr[j + 1] = temp;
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

  Insertion(arr, n);
  return 0;
}