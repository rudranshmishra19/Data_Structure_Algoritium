#include <stdio.h>
#include <stdlib.h>
#include <string.h>
// creating stack blueprint
struct stack
{
    int size;
    int top;
    char *arr;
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
void push(struct stack *s, char val)
{
    if (isFull(s))
    {
        printf("Stack Overflow!, cannot insert %c\n", val);
    }
    else
    {
        s->top++;
        s->arr[s->top] = val;
    }
}
char pop(struct stack *s)
{
    if (isEmpty(s))
    {
        printf("Stack Underflow!, cannot pop \n");
    }
    else
    {
        char val = s->arr[s->top];
        s->top--;
        return val;
    }
}

int op_precedence(char x)
{
    if (x == '+' || x == '-')
    {
        return 1;
    }
    if (x == '*' || x == '/')
    {
        return 2;
    }
    return 0;
}
int is_operator(char str)
{

    if (str == '+' || str == '-' || str == '*' || str == '/')
    {
        return 1;
    }

    return 0;
}
char stack_top(struct stack *s)
{
    return s->arr[s->top];
}
int infix_to_postfix(char *infix, struct stack *s)
{
    int i = 0; // Track i traversal in infix
    int j = 0; // Track j traversal in postfix
    char *postfix = (char *)malloc((strlen(infix) + 1) * sizeof(char));
    while (infix[i] != '\0')
    {
        if (!is_operator(infix[i]))
        {
            postfix[j++] = infix[i++];
        }
        else
        {
            while ((!isEmpty(s)) && (op_precedence(stack_top(s))) >= (op_precedence(infix[i])))

            {
                postfix[j++] = pop(s);
            }

            push(s, infix[i++]);
        }
    }
    while (!isEmpty(s))
    {
        postfix[j++] = pop(s);
    }
    postfix[j] = '\0';
    printf("Postifx :%s\n", postfix);
    free(postfix);
}

int main()
{
    // create a character array
    char str[] = "x+y -m*n";

    struct stack *s = (struct stack *)malloc(sizeof(struct stack));
    s->size = strlen(str);
    s->top = -1;
    s->arr = (char *)malloc(s->size * (sizeof(char)));
    infix_to_postfix(str, s);

    // check if stack is empty
    if (isEmpty(s))
    {
        printf("The stack is empty\n");
    }
    else
    {

        printf("stack is partially full\n");
    }
    return 0;
}