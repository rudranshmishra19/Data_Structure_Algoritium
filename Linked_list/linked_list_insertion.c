#include <stdio.h>
#include <stdlib.h>
// Creating a Node
struct Node
{
    int data;
    struct Node *next;
};
// traverse the linked listn
void traversal(struct Node *ptr)
{
    while (ptr != NULL)
    {
        printf("element %d \n", ptr->data);
        ptr = ptr->next;
    }
}
void insertat_Begining(int newdata, struct Node **head)
{
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->data = newdata;
    newNode->next = *head;
    *head = newNode;
}
void insert_at_end(struct Node*ptr,int newdata){
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    // add data to new node
    
    newNode->data=newdata;
    while(ptr->next!=NULL){
          ptr=ptr->next;
          
    }
        ptr->next=newNode;
    newNode->next=NULL;

}
void insert_at_postion(int position ,int newdata,struct Node*ptr){
    struct Node*newNode=(struct Node*)malloc(sizeof(struct Node));
    // int count=1;
    // newNode->data=newdata;
    // while(ptr!=NULL&&count<position-1){
    //     ptr=ptr->next;
    //     count++;  
    // }
    //  newNode->next=ptr->next;
    //  ptr->next=newNode;
    int i=1;
    newNode->data=newdata;
    while(i!=position-1){
        ptr=ptr->next;
        i++;
    }
    newNode->next=ptr->next;
    ptr->next=newNode;
}
// insert after a given node
void insertAfterNode(int newdata,struct Node*prevNode){
    // create a newnode
    struct Node* NewNode=(struct Node*)malloc(sizeof(struct Node));
    // initalize its data
    NewNode->data=newdata;
    NewNode->next=prevNode->next;
    prevNode->next=NewNode; 
}

// free the allcocated memory
void freelist(struct Node *ptr)
{
    struct Node *temp;
    while (ptr != NULL)
    {
        temp = ptr;
        ptr = ptr->next;
        free(temp);
    }
}
int main()
{
    struct Node *head;
    struct Node *second;
    struct Node *third;
    struct Node *fourth;
    // allocate memory for nodes in heap
    head = (struct Node *)malloc(sizeof(struct Node));
    second = (struct Node *)malloc(sizeof(struct Node));
    third = (struct Node *)malloc(sizeof(struct Node));
    fourth = (struct Node *)malloc(sizeof(struct Node));
    // set data and capture address for next node
    head->data = 3;
    head->next = second;
    second->data = 4;
    second->next = third;
    third->data = 9;
    third->next = fourth;
    fourth->data = 1;
    fourth->next = NULL;

    //insertat_Begining(2, &head);
  //insert_at_postion(2,11,head);
  printf("Linked list before insertion\n");
    traversal(head);
  // insert_at_end(head,50);
  insertAfterNode(56,third);
  printf("Linked list After insertion\n");
    traversal(head);
    // free allocated memory
    freelist(head);

    return 0;
}