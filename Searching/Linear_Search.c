#include <stdio.h>

int main()
{
  int a[50], n, key, i, found = 0;

  printf("Enter no. of elements : ");
  scanf("%d", &n);

  for (i = 0; i < n; i++)
  {
    printf("\nEnter element %d : ", i + 1);
    scanf("%d", &a[i]);
  }

  printf("\nEnter key to search : ");
  scanf("%d", &key);

  for (i = 0; i < n; i++)
  {
    if (a[i] == key)
    {
      printf("Element %d is found on position %d.\n", key, i + 1);
      found = 1;
      break;
    }
  }

  if (found == 0)
  {
    printf("\nElement %d is not found.\n", key);
  }

  return 0;
}