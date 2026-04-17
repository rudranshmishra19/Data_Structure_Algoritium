#include <stdio.h>
#include <stdlib.h>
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
int push(struct stack *ptr, int val)
{
    if (isFull(ptr))
    {
        printf("Stack Overflow!, cannot insert %d\n", val);
    }
    else
    {
        ptr->top++;
        ptr->arr[ptr->top] = val;
    }
}
int pop(struct stack *ptr)
{
    if (isEmpty(ptr))
    {
        printf("Stack Underflow!, cannot pop \n");
    }
    else
    {
        int val = ptr->arr[ptr->top];
        ptr->top--;
        return val;
    }
}
int peek(struct stack *sp, int i)
{
    int arrIndex = sp->top - i + 1;
    if (arrIndex < 0 || arrIndex >= sp->size)
    {
        printf("Invalid postion !");
        return -1;
    }
    return sp->arr[arrIndex];
}
int stack_top(struct stack *sp)
{
    return sp->arr[sp->top];
}
int stack_Bottom(struct stack *sp)
{
    return sp->arr[0];
}

int main()
{
    struct stack *sp = (struct stack *)malloc(sizeof(struct stack));
    sp->size = 10;
    sp->top = -1;
    int *arr = (int *)malloc(sp->size * sizeof(int));

    // isEmpty(sp);
    // isFull(sp);
    printf("Before Pushing ,Empty:%d\n", isEmpty(sp));
    printf("Before Pushing ,full :%d\n", isFull(sp));
    push(sp, 10);  // index 0
    push(sp, 20);  // index 1
    push(sp, 30);  // index 2
    push(sp, 40);  // index 3
    push(sp, 50);  // index 4
    push(sp, 60);  // index 5
    push(sp, 70);  // index 6
    push(sp, 80);  // index 7
    push(sp, 90);  // index 8
    push(sp, 666); // index 9

    printf("After Pushing ,Empty:%d\n", isEmpty(sp));
    printf("After Pushing ,full :%d\n", isFull(sp));

    for (int j = 1; j <= sp->top + 1; j++)
    {
        printf("The value at postion %d is %d\n ", j, peek(sp, j));
    }

    printf("The top element is %d\n", stack_top(sp));
    printf("The bottom  element is %d\n", stack_Bottom(sp));

    free(sp->arr);
    free(sp);
    return 0;
}