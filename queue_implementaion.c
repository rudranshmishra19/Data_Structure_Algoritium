#include <stdio.h>
#include <stdlib.h>
// creating blue print of queue
struct queue
{
    int size;
    int f;
    int r;
    int *arr;
};
int is_empty(struct queue *q)
{

    return q->r == q->f;
}
int is_full(struct queue *q)
{
    return (q->r == q->size - 1);
}
// check is the queue is empty
void enqueue(struct queue *q, int value)
{
    if (is_full(q))
    {
        printf("Could'nt add %d element as no space is left\n", value);
       return;
    }
    q->r++;
    q->arr[q->r] = value;
  
    printf("Sucessfully enqueued %d element\n", value);
}
int dequeue(struct queue *q)
{
    int a = -1;
    if (is_empty(q))
    {
        printf("Could not delete as no element found \n");
        return -1;
    }
    q->f++;
    a = q->arr[q->f];
    return a;
}

int main()
{
    struct queue *q = (struct queue *)malloc(sizeof(struct queue));
    q->size = 3;
    q->f = q->r = -1;
    q->arr = (int *)malloc(q->size * sizeof(int));
    // before enqueuing element in queue
    enqueue(q, 1);
    enqueue(q, 2);
    enqueue(q, 3);
    
    
    printf("\n");
    printf("Sucessfully dequeued %d element\n", dequeue(q));
    printf("Sucessfully dequeued %d element\n", dequeue(q));
    printf("Sucessfully dequeued %d element\n", dequeue(q));
    enqueue(q, 45);
   

    printf("Final status....\n");
    if (is_empty(q))
    {
        printf("Queue is empty\n");
    }
    else if (is_full(q))
    {
        printf("Queue full\n");
    }
    else
    {
        printf("Queue is partially full\n");
    }

    return 0;
}
