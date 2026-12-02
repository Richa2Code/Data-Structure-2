// Singly Linked List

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

  printf("Enter element : ");
  scanf("%d", &newnode->data);

  newnode->next = head;
  head = newnode;
}

void insert_rear()
{
  struct node *newnode;
  struct node *ptr = head;
  newnode = (struct node *)malloc(sizeof(struct node));

  printf("Enter element : ");
  scanf("%d", &newnode->data);

  while (ptr->next != NULL)
  {
    ptr = ptr->next;
  }

  ptr->next = newnode;
  newnode->next = NULL;
}

// Insertion after given a node
void after()
{
  struct node *newnode;
  int value;

  struct node *ptr = head;
  newnode = (struct node *)malloc(sizeof(struct node));

  printf("\nEnter a node data value : ");
  scanf("%d", &value);

  while (ptr != NULL && ptr->data != value)
  {
    ptr = ptr->next;
  }

  if (ptr == NULL)
  {
    printf("Node is not found !");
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

  printf("\nEnter a node data value : ");
  scanf("%d", &value);

  while (ptr != NULL && ptr->data != value)
  {
    prev = ptr;
    ptr = ptr->next;
  }

  if (ptr == NULL)
  {
    printf("Node is not found !");
    return;
  }
  printf("Enter new element : ");
  scanf("%d", &newnode->data);

  newnode->next = prev->next;
  prev->next = newnode;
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
  else
  {
    temp = head;
    head = head->next;
    free(temp);
  }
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

  while (ptr != NULL && ptr->next != NULL)
  {
    prev = ptr;
    ptr = ptr->next;
  }
  prev->next = NULL;
  free(ptr);
}

// deletion of particular node
void del_specific()
{
  int value;
  struct node *ptr = head;
  struct node *prev = NULL;
  struct node *newnode;
  newnode = (struct node *)malloc(sizeof(struct node));

  printf("Enter the data value of node which you want to delete : ");
  scanf("%d", &value);

  while (ptr != NULL && ptr->data != value)
  {
    prev = ptr;
    ptr = ptr->next;
  }

  if (ptr == NULL)
  {
    printf("\nNode is not found!\n");
  }

  prev->next = ptr->next;
  free(ptr);
}

void display()
{
  struct node *ptr;

  ptr = head;

  while (ptr != NULL)
  {
    printf("%d -> ", ptr->data);
    ptr = ptr->next;
  }
  if (head == NULL)
  {
    printf("Linked list is empty.\nNothing to delete");
  }
  return;
}

int main()
{
  int choice;

  do
  {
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