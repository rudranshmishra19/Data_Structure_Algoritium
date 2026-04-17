#include <stdio.h>
#include <stdlib.h>
// Creating blueprint
struct stack
{
    int data;
    struct stack *next;
};
// assign top to null
struct stack *top = NULL;
// check if stack is empty
int is_empty()
{
    return top == NULL;
}
// to add element in stack
void push(int value)
{

    struct stack *Newnode = (struct stack *)malloc(sizeof(struct stack));

    if (Newnode == NULL)
    {
        printf("Stack Overflow cannot push element %d\n", value);
        return;
    }
    Newnode->data = value;
    Newnode->next = top;
    top = Newnode;
    printf("Successfully pushed %d element\n", value);
}
// to remove element from stack
int pop()
{
    if (is_empty())
    {
        printf("Stack underflow, cannot pop element\n");
        return -1;
    }
    struct stack *temp = top;
    int poopedvalue = top->data;
    top = top->next;
    free(temp);
    printf("Sucessfully popped %d element\n", poopedvalue);
    return poopedvalue;
}
void display()
{
    if (is_empty())
    {
        printf("Stack is empty\n");
        return;
    }
    struct stack *currentNode = top;
    while (currentNode != NULL)
    {
        printf("element %d \n", currentNode->data);
        currentNode = currentNode->next;
    }
}
int peek(int pos)
{

    if (is_empty())
    {
        printf("No element to peek, stack is empty\n");
        // return;
    }
    struct stack *ptr = top;
    for (int i = 1; (i < pos && ptr != NULL); i++)
    {
        ptr = ptr->next;
    }
    if (ptr != NULL)
    {
        printf("Element %d", ptr->data);
        // return ptr->data;
    }
    else
    {
        return -1;
    }
}
int stacktop()
{
    if (is_empty())
    {
        printf("No element found!\n");
    }
    return top->data;
}
int stackbottom()
{
    struct stack *ptr = top;
    struct stack *p = ptr->next;
    if (is_empty())
    {
        printf("No element found!\n");
    }
    while (p != NULL)
    {
        p = p->next;
        ptr = ptr->next;
    }
    return ptr->data;
}
int main()
{
    printf("Before pushing...\n");
    display();
    printf("\nPushing element\n");

    push(4);
    push(5);
    push(6);
    printf("\nPeeking into stack....\n");
    peek(3);

    printf("\nCurrent element\n");
    display();
    int Sbottom = stackbottom();
    printf("The last element is %d\n", Sbottom);
    int Stop = stacktop();
    printf("The first element is %d\n", Stop);
    printf("\npopping element \n");
    pop();
    pop();
    pop();

    printf("\nAfter poping\n");

    if (is_empty())
    {
        printf("Stack is empty\n");
    }
    else
    {
        printf("Stack is Partially full\n");
    }

    return 0;
}