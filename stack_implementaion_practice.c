#include <stdio.h>
#include <stdlib.h>
// creating blueprint for stack
struct my_stack
{
    int size;
    int top;
    int *arr;
};
int is_empty(struct my_stack *s)
{
    if (s->top == -1)
    {
        return 1;
    }
    return 0;
}
int is_Full(struct my_stack *s)
{
    if (s->top == s->size - 1)
    {
        return 1;
    }
    return 0;
}
int main()
{
    // creating stack for the size of my_stack blueprint
    struct my_stack *s = (struct my_stack *)malloc(sizeof(struct my_stack));
    s->size = 60;                                    // defining it's size
    s->top = -1;                                     // setting top to -1 indicating that the stack is empty
    s->arr = (int *)malloc(s->size * (sizeof(int))); // creating an array of size 60

    if (is_empty(s))
    {
        printf("The stack is empty");
    }

    else if (is_Full(s))
    {
        printf("The stack is full");
    }
    else
    {
        printf("The stack is partially full");
    }
    return 0;
}