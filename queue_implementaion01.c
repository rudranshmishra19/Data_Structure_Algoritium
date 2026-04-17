#include <stdio.h>
#include <stdlib.h>
// Blue print for queue 
struct queue{
    int size;
    int *arr;
    int f;
    int r;
};
// Check if queue is empty
int  isEmpty(struct queue *q){
   if(q->f == q->r){
       return 1;
   }
   return 0;

}
// Check if queue is full 
int isFull(struct queue *q){
    if(q->r==q->size-1){
        return 1;
    }
    return 0;

}
void enqueue(struct queue *q, int value){
    if (isFull(q)){
        printf("Cannot insert given element %d\n",value);
    }
    q->r++;
    q->arr[q->r]=value;    
}

int dequeue(struct queue *q){
    int a=-1;
     if(isEmpty(q)){
        printf("Cannot delete any element as queue is already empty\n");
     }
    q->f++;
    a=q->arr[q->f];
    return a;

}
void display(struct queue *q){
    // start at the first element 
    if (isEmpty(q)){
        printf("Queue is empty\n");
        return;
    }

    for (int i=q->f;i<=q->r;i++){
        printf("%d \n",q->arr[i]);
    }
    printf("\n");
}


int main() {
    struct queue*s=(struct queue *)malloc(sizeof (struct queue));
    s->size=10;
    s->arr= (int*)malloc(s->size*sizeof(int));
    s->f=-1;
    s->r=-1;
    // Enqueue queue 

    enqueue(s,10);
    enqueue(s,12);
    printf("Sucessfully removed %d\n",dequeue(s));
    printf("Sucessfully removed %d\n",dequeue(s));
   
    
    display(s);


    return 0;
}