#include <stdio.h>
#include <stdlib.h>
struct Node
{
    int data;
    struct Node *Next;
};

int isEmpty(struct Node *f)
{

    if (f == NULL)
    {
        return 1;
    }
    return 0;
}

void enqueue(struct Node **f, struct Node **r, int value)
{
    struct Node *n = (struct Node *)malloc(sizeof(struct Node));
    if (n == NULL)
    {
        printf("Queue is full \n");
        return;
    }
    else
    {
        n->data = value;
        n->Next = NULL;
        if (*f == NULL)
        {
            *f = *r = n;
        }
        else
        {
            (*r)->Next = n;
            *r = n;
        }
        printf("Sucessfully enqueued %d \n", value);
    }
}
int dequeue(struct Node **f)
{
    if (isEmpty(*f))
    {
        printf("Queue is empty\n");
        return -1;
    }
    int val = -1;
    struct Node *ptr = *f;
    *f = (*f)->Next;
    val = ptr->data;
    free(ptr);
    return val;
}

int main()
{
    struct Node *f = NULL;
    struct Node *r = NULL;
    enqueue(&f, &r, 4);
    enqueue(&f, &r, 5);
    enqueue(&f, &r, 7);
    printf("Sucessfully dequeued %d element \n", dequeue(&f));
    printf("Sucessfully dequeued %d element \n", dequeue(&f));
    printf("Sucessfully dequeued %d element \n", dequeue(&f));
    printf("Final status \n");
    if (isEmpty(f))
    {
        printf("Queue is empty\n");
    }
    else
    {
        printf("Queue is partially full\n");
    }
    return 0;
}