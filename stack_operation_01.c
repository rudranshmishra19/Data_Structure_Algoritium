#include <stdio.h>
#include <stdlib.h>
// creating blueprint for stack
struct my_stack
{
    int size;
    int top;
    int *arr;
};
// to check if the stack is empty
int is_empty(struct my_stack *s)
{
    return (s->top == -1);
}
// to check is stack is full
int is_full(struct my_stack *s)
{
    return (s->top == s->size - 1);
}
// to perform push operation
int push(struct my_stack *s, int element)
{
    if (is_full(s))
    {
        printf("Cannot push %d element as stack is already full \n", element);
        return 0; // failure
    }

    else
    {
        s->top++;
        s->arr[s->top] = element;
        return 1; // success
    }
}
int pop(struct my_stack *s, int *popped)
{
   
    if (is_empty(s))
    {
        printf("Cannot pop any element as stack is already empty\n");
        return 0;
    }
    else
    {
        *popped = s->arr[s->top];
        s->top--;
        return 1; // success
    }
}
int peek(struct my_stack *s, int i)
{
    int arrind = s->top - i + 1;
    if (arrind < 0)
    {
        printf("Not a valid position\n");
        return 0;
    }
    else
    {
        return s->arr[arrind];
    }
}
int main()
{
    // creating stack for the size of my_stack blueprint
    struct my_stack *s = (struct my_stack *)malloc(sizeof(struct my_stack));
    s->size = 10;                                    // defining it's size
    s->top = -1;                                     // setting top to -1 indicating that the stack is empty
    s->arr = (int *)malloc(s->size * (sizeof(int))); // creating an array of size 60

    // taking user input
    int option = 0;
    int element = 0;
    while (1)
    {
        printf("enter 1 to push element or 2 to remove element or press 3 to exit :");
        if (scanf("%d", &option) != 1)
        {
            fprintf(stderr, "Invalid input.Exiting....\n");
        }
        if (option == 3)
        {
            printf("Exiting the program\n");
            break;
        }
        switch (option)
        {
        case 1:
            printf("Enter the element you want to insert :");
            if (scanf("%d", &element) != 1)
            {
                fprintf(stderr, "Invalid element. Try again.\n");
                continue;
            }

            if (push(s, element) == 1)
            {
                printf("Successfully pushed  %d element\n", element);
            }
            break;
        case 2:
            element = pop(s, &element);

            printf("Successfully poped %d element ", element);
            break;
        default:
            printf("Invalid input ,pls enter either 1 or 2 or 3 to exit\n");
            break;
        }
    }

    if (is_empty(s))
    {
        printf("The stack is empty\n");
    }

    else if (is_full(s))
    {
        printf("The stack is full\n");
    }
    else
    {
        printf("The stack is partially full\n");
    }

    for (int j = 1; j <= s->top + 1; j++)
    {
        printf("The current positon of %d element is %d\n", peek(s, j), j);
    } 
    free(s->arr);
    free(s);
    return 0;
}