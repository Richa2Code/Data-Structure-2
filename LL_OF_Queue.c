
// Queue Presentation using linked list

#include <stdio.h>
#include <stdlib.h>

struct node
{
  int data;
  struct node *next;
};

struct node *front = NULL;
struct node *rear = NULL;

// ENQUEUE operation
void enqueue()
{
  struct node *newnode;

  newnode = (struct node *)malloc(sizeof(struct node));

  printf("Enter data: ");
  scanf("%d", &newnode->data);

  newnode->next = NULL;

  if (front == NULL)
  {
    front = rear = newnode;
  }
  else
  {
    rear->next = newnode;
    rear = newnode;
  }

  printf("Element inserted\n");
}

// DEQUEUE operation
void dequeue()
{
  struct node *temp;

  if (front == NULL)
  {
    printf("Queue Underflow\n");
  }
  else
  {
    temp = front;

    printf("Deleted element = %d\n", temp->data);

    front = front->next;

    if (front == NULL)
    {
      rear = NULL;
    }

    free(temp);
  }
}

// PEEK operation
void peek()
{
  if (front == NULL)
  {
    printf("Queue is empty\n");
  }
  else
  {
    printf("Front element = %d\n", front->data);
  }
}

// DISPLAY operation
void display()
{
  struct node *temp;

  if (front == NULL)
  {
    printf("Queue is empty\n");
  }
  else
  {
    temp = front;

    while (temp != NULL)
    {
      printf("%d -> ", temp->data);
      temp = temp->next;
    }

    printf("NULL\n");
  }
}

int main()
{
  int choice;

  while (1)
  {
    printf("\n1. Enqueue");
    printf("\n2. Dequeue");
    printf("\n3. Peek");
    printf("\n4. Display");
    printf("\n5. Exit");

    printf("\nEnter choice: ");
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
      exit(0);
    default:
      printf("Invalid choice");
    }
  }

  return 0;
}
