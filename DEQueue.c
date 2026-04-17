#include <stdio.h>
#include <stdlib.h>
// Defining a Node
struct Node
{
    int data;
    struct Node *Next;
};
// check if the queue is empty
int isEmpty(struct Node *f)
{

    if (f == NULL)  // is front is not pointing to anything it means it is null
    {
        return 1;
    }
    return 0;
}
// to enqueue the Node from rear 
void enqueue(struct Node **f, struct Node **r, int value)
{
    struct Node *n = (struct Node *)malloc(sizeof(struct Node));
    // if unable to allocate memory then queue is full
    if (n == NULL)
    {
        printf("Queue is full \n");  
        return;
    }
    else
    {    
        n->data = value;  
        n->Next = NULL;
        // if queue is empty then add element directly to front
        if (*f == NULL)
        {
            *f = *r = n;
        }
        else
        //  if queue is partially full then add the element to rear 
        {
            (*r)->Next = n;
            *r = n;
        }
        printf("Sucessfully enqueued %d at rear \n", value);
    }
}
// enqueue element from front 
void enqueueF(struct Node **f, struct Node **r, int value)
{
    struct Node *n = (struct Node *)malloc(sizeof(struct Node));
    // check if the queue is full
    if (n == NULL)
    {
        printf("Queue is full\n");
    }
    else
    {
        
        n->data = value;
        n->Next = *f;   // point f to next node 
    }
    *f = n; // update front to newNode
    if (*r == NULL)   // if rear is not pointing to any node 
    {
        *r = n; // set r to newNode if it is NUll
    }
    printf("Sucessfully enqueued %d at front\n", value);
}
//  Dequeue from Rear
int dequeueR(struct Node **f, struct Node **r)
{   
    // if front is null 
    if (*f == NULL)
    {
        printf("Queue is empty\n");
        return -1;
    }
    int val;
    // Case :only one element in queue
    if (*f == *r)  
    {
        val = (*r)->data;  // assing data to val
        free(*r);   /// free r 
        *f = *r = NULL;   ///
        return val;
    }
    // Traverse to the second last node
    struct Node *temp = *f;  // point temporary node to front 
    while (temp->Next != *r)  // till temporary node is not at the second last position 
    {
        temp = temp->Next;   // loop to next node 
    }
    val = (*r)->data;  // assing rear data to val 
    free(*r);  // freeup rear
    (*r) = temp;  // assing temp to rear 
    (*r)->Next = NULL; // point r to null  /// again free r 
    return val; // return value 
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
    enqueueF(&f, &r, 9);
    enqueue(&f, &r, 4);
    enqueue(&f, &r, 5);
    enqueue(&f, &r, 7);
    printf("Sucessfully dequeued %d element from front \n", dequeue(&f));
    printf("Sucessfully dequeued %d element  from front\n", dequeue(&f));
    printf("Sucessfully dequeued %d element  from front \n", dequeue(&f));
    printf("Sucessfully dequeued %d element  from rear \n", dequeueR(&f,&r));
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