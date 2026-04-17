#include <stdio.h>
#include <stdlib.h>
struct Node
{
    int data;
    struct Node *next;
    struct Node *prev;
};
void traverselinkedlist(struct Node *ptr)
{
    while (ptr != NULL)
    {
        printf(" Element :%d\n", ptr->data);
        ptr = ptr->next;
    }
}
struct Node *insertAtfirst(struct Node *head, int data)
{
    struct Node *ptr = (struct Node *)malloc(sizeof(struct Node));
    head->prev = ptr;
    ptr->next = head;
    ptr->data = data;
    return ptr;
}
struct Node *insertAtEnd(struct Node *head, int data)
{
    struct Node *ptr = (struct Node *)malloc(sizeof(struct Node));
    ptr->data = data;
    struct Node *p = head;
    int i = 0;
    while (p->next != NULL) 
    {
        p = p->next;
        i++;
    }
    p->next = ptr;
    ptr->prev = p;
    ptr->next = NULL;
    return head;
}
struct Node *insertAfterNode(struct Node *head,struct Node *prevNode ,  int data) 
{
    struct Node *ptr = (struct Node *)malloc(sizeof(struct Node));
     ptr->data =data;
      ptr->next=prevNode->next;
     ptr->prev=prevNode;
     prevNode->next=ptr;
     
    //  ptr->next=prevNode->next;
     return head ;
     
}

int main()
{
    struct Node *head;
    struct Node *second;
    struct Node *third;
    struct Node *fourth;

    head = (struct Node *)malloc(sizeof(struct Node));
    second = (struct Node *)malloc(sizeof(struct Node));
    third = (struct Node *)malloc(sizeof(struct Node));
    fourth = (struct Node *)malloc(sizeof(struct Node));

    head->prev = NULL;
    head->data = 10;
    head->next = second;

    second->prev = head;
    second->data = 20;
    second->next = third;

    third->prev = second;
    third->data = 30;
    third->next = fourth;

    fourth->prev = third;
    fourth->data = 40;
    fourth->next = NULL;

    printf("Linkedlist before insertion \n");
    traverselinkedlist(head);
    printf("Linkedlist After insertion \n");
    // head = insertAtfirst(head, 5);
    // traverselinkedlist(head);
    //  head = insertAtEnd(head, 50);
    //    traverselinkedlist(head);
     head = insertAfterNode(head,third,  45);
    // printf("\nLinkedlist After insertion \n");
    traverselinkedlist(head);
    

    return 0;
}