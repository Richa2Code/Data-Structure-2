// Doubly Linked list

#include <stdio.h>
#include <stdlib.h>

struct node
{
  struct node *prev;
  int data;
  struct node *next;
};

struct node *head = NULL;

void insert_begin()
{
  struct node *newnode;
  newnode = (struct node *)malloc(sizeof(struct node));

  printf("Enter the value : ");
  scanf("%d", &newnode->data);

  if (head == NULL)
  {
    newnode->prev = NULL;
    newnode->next = NULL;
  }
  else
  {
    newnode->next = head;
    head->prev = newnode;
  }
  head = newnode;
}

void insert_rear()
{
  struct node *newnode;
  newnode = (struct node *)malloc(sizeof(struct node));
  struct node *ptr = head;

  if (head == NULL)
  {
    insert_begin();
    return;
  }

  printf("\nEnter the element : ");
  scanf("%d", &newnode->data);

  while (ptr != NULL && ptr->next == NULL)
  {
    ptr = ptr->next;
  }

  ptr->next = newnode;
  newnode->prev = ptr;
  newnode->next = NULL;
}

void insert_after()
{
  struct node *newnode;
  newnode = (struct node *)malloc(sizeof(struct node));

  struct node *ptr = head;
  int value;
  printf("Enter the value after which you want insertion : ");
  scanf("%d", &value);

  if (head == NULL)
  {
    printf("List is empty.\n");
    return;
  }

  while (ptr->data != value)
  {
    ptr = ptr->next;
  }

  if (ptr == NULL)
  {
    printf("\nNode not found\n");
    return;
  }

  ptr->next->prev = newnode;
  newnode->next = ptr->next;
  ptr->next = newnode;
  newnode->prev = ptr;
}

void display()
{
  struct node *ptr = head;

  if (head == NULL)
  {
    printf("List is empty.\nNothing to show.\n");
    return;
  }
  printf("\nfront----");
  while (ptr != NULL)
  {
    printf("%d -> ", ptr->data);
    ptr = ptr->next;
  }
  printf("----rear\n");
}

int main()
{
  int choice;

  do
  {
    printf("\n-----------SINGLY CIRCULAR LINKED LIST------------\n");
    printf("\n1. Insertion at the beginning.\n2. Insertion at the end.\n3. Insertion after a given node.\n4. Insertion before given a node.\n5. Display.\n6. Deletion at front.\n7. deletion at the rear.\n8. Deletion specific node.\n15. Exit\n");

    printf("Enter your choice : ");
    scanf("%d", &choice);
    switch (choice)
    {
    case 1:
      insert_begin();
      break;
    // case 2:
    //   insert_rear();
    //   break;
    // case 3:
    //   after();
    //   break;
    // case 4:
    //   before();
    //   break;
    case 5:
      display();
      break;
    // case 6:
    //   del_front();
    //   break;
    // case 7:
    //   del_rear();
    //   break;
    // case 8:
    //   del_specific();
    //   break;
    case 15:
      break;
    default:
      printf("Invalid choice\n");
      break;
    }
  } while (choice != 15);
  return 0;
}