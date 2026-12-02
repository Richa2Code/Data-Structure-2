// singly circular linked list

#include <stdio.h>
#include <stdlib.h>

struct node
{
  int data;
  struct node *next;
};

struct node *head = NULL;

void insert_begin()
{
  struct node *newnode;
  newnode = (struct node *)malloc(sizeof(struct node));

  if (newnode == NULL)
  {
    printf("Memory allocation failed.");
    return;
  }

  printf("Enter element : ");
  scanf("%d", &newnode->data);

  if (head == NULL)
  {
    newnode->next = newnode;
  }
  else
  {
    struct node *ptr = head;
    while (ptr->next != head)
    {
      ptr = ptr->next;
    }
    ptr->next = newnode;
    newnode->next = head;
  }
  head = newnode;
}

void insert_rear()
{
  struct node *newnode;
  newnode = (struct node *)malloc(sizeof(struct node));

  if (newnode == NULL)
  {
    printf("Memory allocation failed.");
    return;
  }

  printf("Enter element : ");
  scanf("%d", &newnode->data);

  if (head == NULL)
  {
    newnode->next = newnode;
    head = newnode;
    return;
  }

  struct node *ptr = head;
  while (ptr->next != head)
  {
    ptr = ptr->next;
  }

  ptr->next = newnode;
  newnode->next = head;
}

void after()
{
  struct node *newnode;
  int value;

  struct node *ptr = head;
  newnode = (struct node *)malloc(sizeof(struct node));

  if (newnode == NULL)
  {
    printf("Memory allocation failed.");
    return;
  }

  if (head == NULL)
  {
    printf("Linked List is empty.");
    free(newnode);
    return;
  }

  printf("\nEnter a node data value : ");
  scanf("%d", &value);

  do
  {
    if (ptr->data == value)
    {
      break;
    }
    ptr = ptr->next;
  } while (ptr != head);

  if (ptr->data != value)
  {
    printf("Node is not found !");
    free(newnode);
    return;
  }
  printf("Enter new element : ");
  scanf("%d", &newnode->data);

  newnode->next = ptr->next;
  ptr->next = newnode;
}

void before()
{
  struct node *newnode;
  int value;

  struct node *ptr = head;
  struct node *prev = NULL;
  newnode = (struct node *)malloc(sizeof(struct node));

  if (newnode == NULL)
  {
    printf("Memory allocation failed.");
    return;
  }

  if (head == NULL)
  {
    printf("Linked List is empty.");
    free(newnode);
    return;
  }

  printf("\nEnter a node data value : ");
  scanf("%d", &value);

  do
  {
    if (ptr->data == value)
    {
      break;
    }
    prev = ptr;
    ptr = ptr->next;
  } while (ptr != head);

  if (ptr->data != value)
  {
    printf("Node is not found !");
    free(newnode);
    return;
  }

  printf("Enter new element : ");
  scanf("%d", &newnode->data);

  if (ptr == head)
  {
    prev = head;
    while (prev->next != head)
    {
      prev = prev->next;
    }
    newnode->next = head;
    prev->next = newnode;
    head = newnode;
  }
  else
  {
    newnode->next = ptr;
    prev->next = newnode;
  }
}

//---------------------Insertion End-----------------------

//---------------------Deletion Starts---------------------
void del_front()
{
  struct node *temp;

  if (head == NULL)
  {
    printf("Linked List is empty.");
    return;
  }

  if (head->next == head)
  {
    free(head);
    head = NULL;
    return;
  }

  temp = head;
  struct node *tail = head;
  while (tail->next != head)
  {
    tail = tail->next;
  }
  head = head->next;
  tail->next = head;
  free(temp);
}

void del_rear()
{
  struct node *ptr = head;
  struct node *prev = head;

  if (head == NULL)
  {
    printf("Linked List is empty.\n");
    return;
  }

  if (ptr->next == head)
  {
    free(head);
    head = NULL;
    return;
  }

  while (ptr->next != head)
  {
    prev = ptr;
    ptr = ptr->next;
  }
  prev->next = head;
  free(ptr);
}

void del_specific()
{
  int value;
  struct node *ptr = head;
  struct node *prev = NULL;

  if (head == NULL)
  {
    printf("Linked List is empty.");
    return;
  }

  printf("Enter the data value of node which you want to delete : ");
  scanf("%d", &value);

  do
  {
    if (ptr->data == value)
    {
      break;
    }
    prev = ptr;
    ptr = ptr->next;
  } while (ptr != head);

  if (ptr->data != value)
  {
    printf("\nNode is not found!\n");
    return;
  }

  if (ptr == head)
  {
    del_front();
  }
  else
  {
    prev->next = ptr->next;
    free(ptr);
  }
}

void display()
{
  struct node *ptr;

  ptr = head;

  if (head == NULL)
  {
    printf("Linked list is empty.\nNothing to Display");
    return;
  }

  do
  {
    printf("%d -> ", ptr->data);
    ptr = ptr->next;
  } while (ptr != head);
  return;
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
    case 2:
      insert_rear();
      break;
    case 3:
      after();
      break;
    case 4:
      before();
      break;
    case 5:
      display();
      break;
    case 6:
      del_front();
      break;
    case 7:
      del_rear();
      break;
    case 8:
      del_specific();
      break;
    case 15:
      break;
    default:
      printf("Invalid choice\n");
      break;
    }
  } while (choice != 15);
  return 0;
}
