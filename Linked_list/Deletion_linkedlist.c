#include <stdio.h>
#include <stdlib.h>
struct Node
{
    int data;
    struct Node *next;
};
void traverselinkedlist(struct Node *ptr)
{
    while (ptr != NULL)
    {
        printf("Element :%d\n", ptr->data);
        ptr = ptr->next;
    }
}
struct Node *DeleteAtfirst(struct Node *head)
{
    struct Node *ptr = (struct Node *)malloc(sizeof(struct Node));
    ptr = head;
    head = head->next;

    free(ptr);
    return head;
}
struct Node *DeleteInbetween(struct Node *head, int index)
{
    struct Node *ptr = (struct Node *)malloc(sizeof(struct Node));
    struct Node *p = head;
    int i = 0;
    while (i != index - 1)
    {
        p = p->next;
        i++;
    }
    struct Node *q = p->next;
    p->next = q->next;
    // q->next=p->next;
    free(q);

    return head;
}
struct Node *DeleteAtEnd(struct Node *head)
{
    struct Node *ptr = (struct Node *)malloc(sizeof(struct Node));
    struct Node *p = head;
    struct Node *q = p->next;
    int i = 0;
    while (q->next != NULL)
    {
        p = p->next;
        q = q->next;

        i++;
    }

    p->next = NULL;
    free(q);
    return head;
}
struct Node *DeleteAtvalue(struct Node *head, int value)
{
    struct Node *ptr = (struct Node *)malloc(sizeof(struct Node));
    struct Node *p = head;
    struct Node *q = head->next;

    while (q->data != value && q->next != NULL)
    {
        p = p->next;
        q = q->next;
    }
    if (q->data == value)
    {
        p->next = q->next;
        free(q);
    }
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

    head->data = 86;
    head->next = second;

    second->data = 45;
    second->next = third;

    third->data = 87;
    third->next = fourth;

    fourth->data = 34;
    fourth->next = NULL;
    printf("Before Deletion  \n");
    traverselinkedlist(head);

    // head = DeleteAtfirst(head);
    // printf("\n After Deletion  \n");
    // traverselinkedlist(head);

    //  head = DeleteInbetween (head, 1);
    // printf("\nAfter Deletion \n");
    //  traverselinkedlist(head);

    // head = DeleteAtEnd(head);
    // printf("\nAfter Deletion \n");
    // traverselinkedlist(head);

    head = DeleteAtvalue(head,45);
    printf("\nAfter Deletion \n");
    traverselinkedlist(head);

    return 0;
}