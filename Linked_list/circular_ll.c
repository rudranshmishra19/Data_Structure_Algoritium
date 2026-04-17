#include <stdio.h>
#include <stdlib.h>
struct Node
{
    int data;
    struct Node *next;
};
void traverse_C_linkedlist(struct Node *head)
{
    struct Node *ptr = head;
    do
    {
        printf("Element :%d\n", ptr->data);
        ptr = ptr->next;
    } while (ptr != head);
}
struct Node *insert_C_Atfirst(struct Node *head, int data)
{
    struct Node *ptr = (struct Node *)malloc(sizeof(struct Node));
    ptr->data = data;
    struct Node *p = head->next;
    do
    {
        p = p->next;
    } while (p->next != head);

    p->next = ptr;
    ptr->next = head;
    head = ptr;
    return head;
}
struct Node *insert_C_AtEnd(struct Node *head, int data)
{
    struct Node *ptr = (struct Node *)malloc(sizeof(struct Node));
    ptr->data = data;
    struct Node *p = head->next;
    do
    {
        p = p->next;
    } while (p->next != head);

    p->next = ptr;
    ptr->next = head;

    return head;
}
struct Node *insert_C_AfterNode(struct Node *head, int data, struct Node *prevNode)
{
    struct Node *ptr = (struct Node *)malloc(sizeof(struct Node));

    ptr->data = data;
    ptr->next = prevNode->next;
    prevNode->next = ptr;
    return head;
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

    head->data = 23;
    head->next = second;

    second->data = 24;
    second->next = third;

    third->data = 28;
    third->next = fourth;

    fourth->data = 29;
    fourth->next = head;
    printf("Linked_C_list before insertion \n");
    traverse_C_linkedlist(head);
    printf("\nLinked_C_list After insertion \n");

    // head = insert_C_Atfirst(head, 10);
    // traverse_C_linkedlist(head);
    // head = insert_C_AtEnd(head, 19);
    // traverse_C_linkedlist(head);

   head = insert_C_AfterNode(head, 56, third);
   traverse_C_linkedlist(head);
   
    return 0;
}