#include <stdio.h>
#include <stdlib.h>
// creating blue print of queue
struct circular
{
    int size;
    int f; // index just before the front element
    int r; // index at the rear element
    int *arr;
};
// return 1 if full ,zero otherwise
int is_full(struct circular *q)
{
    return ((q->r + 1) % q->size == q->f);
}
// Return 1 if empty ,otherwise 0
int is_empty(struct circular *q)
{

    return q->r == q->f;
}
// Try to enqueue , return 1 on success , 0 on overflow
int enqueue(struct circular *q, int value)
{
    if (is_full(q))
    {

        return 0;
    }
    q->r = (q->r + 1) % q->size;
    q->arr[q->r] = value;

    return 1;
}
// Try to dequeue; return dequeued value on success , -1 on underflow
int dequeue(struct circular *q)
{
    if (is_empty(q))
    {

        return -1;
    }
    q->f = (q->f + 1) % q->size;
    return q->arr[q->f];
}

int main()
{
    struct circular q;
    q.size = 4;
    q.f = q.r = 0;
    q.arr = (int *)malloc(q.size * sizeof(int));
    // Enqueue 1,2,3 attempt 10
    int option = 0;
    int element = 0;
    while (1)
    {
        printf("enter 1 to add element or 2 to remove element or press 3 to exit :");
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

            if (enqueue(&q, element) == 1)
            {
                printf("Successfully enqueued %d element\n", element);
            }
            break;
        case 2:
            element = dequeue(&q);

            printf("Successfully dequeued  %d element ", element);
            break;
        default:
            printf("Invalid input ,pls enter either 1 or 2 or 3 to exit\n");
            break;
        }
    }
    int i = (q.f + 1) % q.size;
    while (i != (q.r + 1) % q.size)
    {
        printf("Element :%d\n",q.arr[i]);
        i=(i+1)%q.size;
    }

    if (is_empty(&q))
    {
        printf("The Queue  is empty\n");
    }

    else if (is_full(&q))
    {
        printf("The Queue  is full\n");
    }
    else
    {
        printf("The Queue  is partially full\n");
    }
    
    /// print the element in queue
    printf("\n");
    // free memory
        free(q.arr);

    return 0;
}
