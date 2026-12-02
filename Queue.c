// Queue Operations

#include <stdio.h>
#include <stdlib.h>

#define MAX 10

int queue[MAX];
int front = -1;
int rear = -1;

void enqueue()
{
  int x;

  if (rear == MAX - 1)
  {
    printf("Queue overflow !\n");
  }
  else
  {
    printf("Enter element : ");
    scanf("%d", &x);

    if (front == rear)
    {
      front = 0;
    }
    rear++;
    queue[rear] = x;
  }
}

void dequeue()
{
  if (front == -1)
  {
    printf("\nQueue Underflow!");
  }
  else
  {
    printf("Deleted element : %d", queue[front]);

    if (front == rear)
    {
      front = -1;
      rear = -1;
    }
    else
    {
      front++;
    }
  }
}

void peek()
{
  if (front == -1)
  {
    printf("Queue is empty!");
  }
  else
  {
    printf("Element at the front is : %d", queue[front]);
  }
}

void display()
{
  printf("Queue is :\n");
  if (front == -1)
  {
    printf("Queue is empty !\n");
  }
  else
  {
    printf("Front ---");
    for (int i = front; i <= rear; i++)
    {
      printf("%d, ", queue[i]);
    }
    printf("---Rear");
  }
}

int main()
{
  int choice;

  do
  {
    printf("\n1. Enqueue\n2. Dequeue\n3. Peek\n4. Display\n5. Exit\n");

    printf("Enter your choice : ");
    scanf("%d", &choice);

    switch (choice)
    {
    case 1:
      enqueue();
      break;
    case 2:
      dequeue();
      break;
    case 3:
      peek();
      break;
    case 4:
      display();
      break;
    case 5:
      break;
    default:
      printf("\nInvalid Choice !\n");
      break;
    }

  } while (choice != 5);
  return 0;
}