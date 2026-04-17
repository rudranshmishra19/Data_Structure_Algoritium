#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Creating blueprint for stack
struct stack
{
    int size;
    int top;
    char *arr;
};
// int top = -1;
// check if it is empty
int is_empty(struct stack *ptr)
{

    if (ptr->top == -1)
    {
        return 1;
    }

    return 0;
}
// pop the character from stack
char pop(struct stack *s)
{

    char popped;
    if (is_empty(s))
    {
        // printf("Cannot pop %c element as no correspoding parentheis found!! \n", popped);
        return 0;
    }
    else
    {
        popped = s->arr[s->top];
        s->top--;
        printf("Sucessfully popped %c element\n", popped);
        return popped; // success
    }
}
int push(struct stack *s, char element)
{

    s->top++;
    s->arr[s->top] = element;
    printf("Sucessfully pushed %c element\n", element);
    return 1; // success
}
int is_matching_pair(char opening, char closing)
{
    return (opening == '(' && closing == ')') ||
           (opening == '[' && closing == ']') ||
           (opening == '{' && closing == '}');
}
int match_paranethies(char *str, struct stack *s)
{

   
    for (int i = 0; i < s->size; i++)
    {
        if (str[i] == '{' || str[i] == '[' || str[i] == '(')
        {
            push(s, str[i]);
        }
        else if (str[i] == '}' || str[i] == ']' || str[i] == ')')
        {
            if (is_empty(s))
            {
                printf("Unmatched closing bracket\n");
                return 0;
            }
            char popped = pop(s);
            if (!is_matching_pair(popped, str[i]))
            {
                printf("Mismatched bracket :%c and %c \n", popped, str[i]);
                return 0;
            }
        }
    
    }
    if(! is_empty(s)){
        printf("Unmatched opening bracket (s) remain in stack\n");
    }
    return 1;
}
  
int main()
{

    // create a character array
    char str[] = "{[(3*4+(5+2)-1)4)]}";
    int length = strlen(str);

    // create the stack
    struct stack *s = (struct stack *)malloc(sizeof(struct stack));
    s->size = length;
    s->top = -1;
    s->arr = (char *)malloc(s->size * (sizeof(char)));

    int balanced = match_paranethies(str, s);
    if (balanced == 1)
    {
        printf("The parenthies is balanced \n");
    }
    else
    {
        printf("The parenthies is not balanced\n");
    }
    // free memory 
    free(s->arr);
    free(s);

    return 0;
}