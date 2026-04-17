#include <stdio.h>
#include <stdlib.h>
// Creating a Node
struct Node
{
    int data;
    struct Node *next;
};
// traverse the linked list
void traversal(struct Node *ptr){
    while (ptr!=NULL)
    {
        printf("element %d \n",ptr->data);
        ptr=ptr->next; 
       
    }
    
}
// free the allcocated memory
void freelist(struct Node *ptr){
    struct Node *temp;
    while(ptr!=NULL){
            temp=ptr;
            ptr=ptr->next;
            free(temp);   
    }
}
int main()
{
    struct Node*head;
    struct Node*second;
    struct Node*third;
    struct Node*fourth;
    //allocate memory for nodes in heap
    head=(struct Node*)malloc(sizeof(struct Node));
    second=(struct Node*)malloc(sizeof(struct Node));
    third=(struct Node*)malloc(sizeof(struct Node));
    fourth=(struct Node*)malloc(sizeof(struct Node));
    // set data and capture address for next node
    head->data=3;
    head->next=second;
    second->data=4;
    second->next=third;
    third->data=9;
    third->next=fourth;
    fourth->data=1;
    fourth->next=NULL;
    
    traversal(head);
    // free allocated memory
    freelist(head);

    return 0;
}