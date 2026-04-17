#include <stdio.h>
#include <stdlib.h>
struct stack
{
    int data;
    struct stack *next;
};
// pointer to to the top element in stack
struct stack *top = NULL;
// check if the stack is empty
int is_empty()
{
    if (top == NULL)
    {
        return 1;
    }
    return 0;
}
// check if the stack is full
int is_full()
{
    struct stack *temp = (struct stack *)malloc(sizeof(struct stack));
    if (temp == NULL)
    {
        return 1;
    }
    free(temp);
    return 0;
}
// to push element in stack
void push(int value)
{
    if (is_full)
    {
        printf("Stack Overflow\n");
    }
    struct stack *newNode = (struct stack *)malloc(sizeof(struct stack));
    newNode->data = value;
    newNode->next = top;
    top = newNode;
    printf("Pushed element %d in stack", value);
}
// to pop element from stack
int pop()
{
    if (is_empty)
    {
        printf("Stack Underflow\n");
    }
    int Poopedvalue = top->data;

    struct stack *temp = top;
    top = top->next;
    free(temp);
    return Poopedvalue;
}
// to peek stack
int peek()
{
    if (is_empty)
    {
        printf("Stack is empty\n");
        return -1;
    }
    return top->data;
}
// function to display all element of the stack
void display()
{
    if (is_empty)
    {
        printf("Stack is empty\n");
        return;
    }
    struct stack *currentNode = top;
    printf("Stack elements\n");
    while (currentNode != NULL)
    {
        printf("%d", currentNode->data);
        currentNode = currentNode->next;
    }
    printf("\n");
}
int main()
{
    // check of stack status
    printf("Is stack empty ? %s\n", is_empty() ? "Yes" : "No");
    printf("Is stack full  ? %s\n", is_full() ? "Yes" : "No");

    // push element
    push(36);
    push(56);
    push(76);
    push(86);

    // display current items
    display();
    // peek at the top most element
    peek();
    // pop an element and display it
    int popped_Value = pop();
    printf("Popped %d element \n", popped_Value);

    // display stack after pop
    display();

    return 0;
}