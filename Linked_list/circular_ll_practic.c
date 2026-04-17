#include <stdio.h>
#include <stdlib.h>
struct Node
{
    int data;
    struct Node *next;
};
void traversal(struct Node *head)
{
    struct Node *ptr = head;
    do
    {
        printf("Element :%d\n", ptr->data);
        ptr = ptr->next;

    } while (ptr != head);
}
struct Node *insert_At_first(struct Node *head, int data)
{
    struct Node *ptr = (struct Node *)malloc(sizeof(struct Node));
    ptr->data = data;
    struct Node *p = head;
    while (p->next != head)
    {
        p = p->next;
    }
    p->next = ptr;
    ptr->next = head;
    head = ptr;
    return head;
}
struct Node *insert_At_end(struct Node *head, int data)
{
    struct Node *ptr = (struct Node *)malloc(sizeof(struct Node));
    struct Node *p = head;
    while (p->next != head)
    {
        p = p->next;
    }
    p->next = ptr;
    ptr->next = head;
    // head = ptr;  just dont update head to ptr
    return head;
}
struct Node *insert_At_index(struct Node *head, int index, int data)
{
    struct Node *ptr = (struct Node *)malloc(sizeof(struct Node));
    ptr->data = data;
    struct Node *p = head;
    int i = 1;
    while (i != index - 1)
    {
        p = p->next;
        i++;
    }
    ptr->next = p->next;
    p->next = ptr;
    return head;
}
struct Node *insert_After_node(struct Node *head, struct Node *Prevnode, int data)
{
    struct Node *ptr = (struct Node *)malloc(sizeof(struct Node));
    ptr->data = data;
    struct Node *p = Prevnode;
    ptr->next = Prevnode->next;
    Prevnode->next = ptr;
    return head;
}
void freelist(struct Node *head)
{
    if(head==NULL)  return; // if the list is empty then nothing to free
     struct Node*ptr=head;
    struct Node *temp;
   do {
        temp =ptr;
        ptr = ptr->next;
        free(temp);
    }
    while (ptr != head);
}

int main()
{
    struct Node *head = (struct Node *)malloc(sizeof(struct Node));
    struct Node *second = (struct Node *)malloc(sizeof(struct Node));
    struct Node *third = (struct Node *)malloc(sizeof(struct Node));
    struct Node *fourth = (struct Node *)malloc(sizeof(struct Node));
    head->data = 4;
    head->next = second;
    second->data = 5;
    second->next = third;
    third->data = 6;
    third->next = fourth;
    fourth->data = 7;
    fourth->next = head;
    printf("Circular liked list before insertion\n");
    traversal(head);
    // head = insert_At_first(head, 3);
    // head = insert_At_end(head, 8);
    // head = insert_At_index(head,2,10);
    head = insert_After_node(head, second, 10);
    printf("Circular liked list after insertion\n");
    traversal(head);

    freelist(head);

    return 0;
}