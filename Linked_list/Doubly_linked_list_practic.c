#include <stdio.h>
#include <stdlib.h>
struct Node
{
    int data;
    struct Node *next;
    struct Node *prev;
};
void traversal(struct Node *ptr)
{
    while (ptr != NULL)
    {
        printf("element %d \n", ptr->data);
        ptr = ptr->next;
    }
}
void reversal(struct Node *ptr)
{
    // ptr->next=NULL;
    while (ptr != NULL)
    {
        printf("element %d \n", ptr->data);
        ptr = ptr->prev;
    }
}
void insertat_Begining(int newdata, struct Node **head)
{
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->data = newdata;
    newNode->next = *head;
    newNode->prev = NULL;
    if (*head != NULL)
    {

        (*head)->prev = newNode;
    }
    *head = newNode;  //update head pointer
}
void insertat_end(int newdata, struct Node **tail)
{
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->data = newdata;
    newNode->prev = *tail;
    newNode->next = NULL;
    if(*tail!=NULL){
        (*tail)->next=newNode;
    }
    *tail = newNode;  // update tail pointer
}
void insertAfterNode(int newdata, struct Node *prevNode,struct Node *tail)
{
    struct Node*p=tail;
    // create a newnode
    struct Node *NewNode = (struct Node *)malloc(sizeof(struct Node));
    // initalize its data
    NewNode->data = newdata;
    NewNode->prev=prevNode;
    NewNode->next = p;
    prevNode->next = NewNode;
    p->prev=NewNode;

}
void insertBeforeNode(int newdata, struct Node *AfterNode)
{
    // create a newnode
    struct Node *NewNode = (struct Node *)malloc(sizeof(struct Node));
    // initalize its data
    NewNode->data = newdata;
    NewNode->next = AfterNode;
    NewNode->prev = AfterNode->prev;
    // AfterNode->prev=NewNode;
    if (AfterNode->prev != NULL)
    {
        AfterNode->prev->next = NewNode;
    }
    AfterNode->prev = NewNode;
}
int main()
{
    struct Node *head;
    struct Node *second;
    struct Node *third;
    struct Node *tail;
    // allocate memory for nodes in heap
    head = (struct Node *)malloc(sizeof(struct Node));
    second = (struct Node *)malloc(sizeof(struct Node));
    third = (struct Node *)malloc(sizeof(struct Node));
    tail = (struct Node *)malloc(sizeof(struct Node));
    // set data and capture address for next node
    head->data = 3;
    head->prev = NULL;
    head->next = second;
    second->data = 4;
    second->prev = head;
    second->next = third;
    third->data = 9;
    third->prev = second;
    third->next = tail;
    tail->data = 1;
    tail->prev = third;
    tail->next = NULL;
    printf("Doubly linked list before insertion\n");
    printf("forward traversal\n");
    traversal(head);
    printf("Reverse traversal\n");
    reversal(tail);
  //  insertat_Begining(2, &head);
      insertAfterNode(100,third,tail);
    // insertBeforeNode(3, fourth);
    //insertat_end(5, &tail);
    printf("Doubly linked list after insertion\n");
    printf("forward traversal\n");
    traversal(head);
    printf("Reverse traversal\n");
    reversal(tail);

    return 0;
}