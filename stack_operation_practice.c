#include <stdio.h>
#include <stdlib.h>
// creating stack blueprint
struct stack
{
    int size;
    int top;
    int *arr;
};
int isEmpty(struct stack *ptr)
{

    if (ptr->top == -1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
int isFull(struct stack *ptr)
{
    if (ptr->top == ptr->size - 1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
int push(struct stack *ptr, int value)
{
    if (isFull(ptr))
    {
        printf("Stack Overflow cannot push %d current size is %d\n", value, ptr->size);
        return 1;
    }
    else
    {
        ptr->top++;
        ptr->arr[ptr->top] = value;
        return 0;
    }
}
int pop(struct stack *ptr)
{
    int element = 0;
    if (isEmpty(ptr))
    {
        printf("Stack underflow cannot pop\n");
        return -1;
    }
    else
    {
        element = ptr->arr[ptr->top];
        ptr->top = ptr->top - 1;
        return element;
    }
}
void display(struct stack *s)
{
    if (isEmpty(s))
    {
        printf("Stack is empty no element found!\n");
        return;
    }
    // iterate through stack and print element

    for (int i = 0; i <= s->top; i++)
    {
        printf("Stack element %d :%d \n", i, s->arr[i]);
    }
}

int main()
{

    struct stack *s = (struct stack *)malloc(sizeof(struct stack));
    s->size = 6;
    s->top = -1;
    s->arr = (int *)malloc(s->size * (sizeof(int)));
    printf("Before pusing element in stack\n");
    display(s);

    // pusing element in stack
    push(s, 2);
    push(s, 3);
    push(s, 4);
    push(s, 5);
    push(s, 6);
    push(s, 7);
    push(s, 8);

    printf("Element in stack are:\n");
    display(s);
    // removing element for the stack
    int value = pop(s);
    // printf("removed %d\n", value);
    printf("After removing %d for stack\n", value);
    display(s);
    // free up the allocated memory 
    free(s->arr);
    free(s);
    return 0;
}