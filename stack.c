// Stack operations

#include <stdio.h>
#include <stdlib.h>

#define MAX 10

int stack[MAX];
int top = -1;

// Push Operation
void push()
{
  int x;

  if (top == MAX - 1)
  {
    printf("Stack is overflow");
  }
  else
  {
    printf("Enter element : ");
    scanf("%d", &x);

    top++;
    stack[top] = x;
    printf("\nElement %d push successfully !\n", x);
  }
}

// Pop Operation
void pop()
{
  if (top == -1)
  {
    printf("Stack is empty.\nNothing to pop!\n");
  }
  else
  {
    printf("Element %d poped ", stack[top]);
    top--;
  }
}

// Peek Operation
void peek()
{
  if (top == -1)
  {
    printf("Stack is empty!\n");
  }
  else
  {
    printf("\nTop element is : %d", stack[top]);
  }
}

// Display Operation
void display()
{
  if (top == -1)
  {
    printf("Stack is empty");
  }
  else
  {
    printf("top to Bottom \n");
    for (int i = top; i >= 0; i--)
    {
      printf("%d, ", stack[i]);
    }
  }
}

int main()
{
  int choice;

  do
  {
    printf("\n\n1. Push\n2. Pop\n3. Peek\n4. Display\n5. Exit\n\n");

    printf("Enter the choice : ");
    scanf("%d", &choice);

    switch (choice)
    {
    case 1:
      push();
      break;
    case 2:
      pop();
      break;
    case 3:
      peek();
      break;
    case 4:
      display();
      break;
    case 5:
      printf("\nStack Evaluation Done !\n");
    default:
      printf("\nInvalid Choice !");
    }
  } while (choice != 5);
  return 0;
}

// end