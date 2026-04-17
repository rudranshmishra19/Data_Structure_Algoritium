#include <stdio.h>
#include <stdlib.h>

struct Node
{
  int data;
  struct Node *Next;
};
struct stack
{
  int size;
  int top;
  struct Node *Head;
};
int isEmpty(struct stack *ptr)
{
  if (ptr->top == -1)
  {
    return 1;
  }
  return 0;
}
int isFull(struct stack *ptr)
{
  struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
  if (newNode == NULL)
  {
    return 1;
  }
  return 0;
}
int push(struct stack *ptr, int data)
{
  struct Node *newnode = (struct Node *)malloc(sizeof(struct Node));
  if (isFull(ptr))
  {
    printf("stack overflow !!,cannot insert \n");
    return -1;
  }
  else
  {
    struct Node *newnode = (struct Node *)malloc(sizeof(struct Node));
    if (newnode == NULL)
    {
      printf("Memory  allocation failed \n");
      return -1;
    }
    newnode->data = data;
    newnode->Next = ptr->Head;
    ptr->Head = newnode;
    ptr->top++;

    return 0;
  }
}

int pop(struct stack *ptr)
{
  if (isEmpty(ptr))
  {
    printf("Stack Underflow !!,Cannot pop");
    return -1;
  }
  else
  {
    int popped_value;
    struct Node *temp = ptr->Head;
    popped_value = temp->data;
    ptr->Head = ptr->Head->Next;
    free(temp);
    ptr->top--;
    return popped_value;
  }
}

int main()
{
  struct stack *sp = (struct stack *)malloc(sizeof(struct stack));
  if (sp == NULL)
  {
    printf("Memory allocation failed \n");
    return -1;
  }
  sp->size = 10;
  sp->top = -1;
  sp->Head = NULL;

  printf("isEmpty value %d\n", isEmpty(sp));
  printf("isFull value %d\n", isFull(sp));

  // push an element
  push(sp, 10);
  push(sp, 20);
  push(sp, 30);
  push(sp, 40);
  push(sp, 50);
  push(sp, 60);
  push(sp, 70);
  push(sp, 111);
  push(sp, 80);
  push(sp, 90);
  push(sp, 100);

  printf("pop value :%d\n", pop(sp));
  printf("pushed value %d\n", push(sp, 77));

  printf("isEmpty value %d\n", isEmpty(sp));
  printf("isFull value %d\n", isFull(sp));

  return 0;
}