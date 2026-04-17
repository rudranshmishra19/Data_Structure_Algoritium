#include <stdio.h>
#include <stdlib.h>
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
struct Node *delete_first_node(struct Node *head)
{
    if (head == NULL)
    {
        printf("The linked list is already empty\n");
        return NULL;
    }

    struct Node *temp; // creating a new temporay node
    temp = head;       //  pointing head to temp
    head = head->next; // updating head as second node
    // head->next=temp;
    free(temp); // freeing up temp
    return head;
}
struct Node *delete_last_node(struct Node *head)
{
    if (head == NULL)
    {
        printf("The linked list is already empty\n");
        return NULL;
    }
    struct Node *p = head;
    struct Node *temp = p->next; // creating a new temporay node
    while (temp->next != NULL)
    {
        p = p->next; // loop till temp-1
        temp = temp->next;
    }
    temp = p->next;
    p->next = NULL; // point p to NULL
    free(temp);     // freeing up temp
    return head;
}
struct Node *delete_at_index(struct Node *head, int index)
{
    struct Node *ptr = head;
    if (head == NULL)
    {
        printf("The linked list is already empty\n");
        return NULL;
    }
    if (index == 1)
    {
        return delete_first_node(head);
    }
    // loop till one position before you want deletion
    int i = 1;
    while (i != index - 1)
    {
        ptr = ptr->next;
        i++;
    }
    if (ptr->next == NULL)
    {
        printf("%d index is out of bound\n", index);
        return head;
    }
    struct Node *temp;      // creating a new temporay node
    temp = ptr->next;       //  pointing head to temp
    ptr->next = temp->next; // updating head as second node
    // head->next=temp;
    free(temp); // freeing up temp
    return head;
}
struct Node *delete_a_value(struct Node *head, int value)
{
    if (head == NULL)
    {
        printf("The linked list is already empty\n");
        return NULL;
    }
    if (head->data == value)
    {
        return delete_first_node(head);
    }
    struct Node *ptr = head;
    struct Node *temp = head->next;

    while (temp!=NULL&&temp->data!=value)
    {
        ptr = temp;
        temp = temp->next;
    }
    if (temp == NULL)
    {
        printf("%d value not found\n", value);
        return head;
    }

    ptr->next = temp->next;
    free(temp);
    printf("%d value is found and it is deleted\n", value);

    return head;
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

    printf("Linked list before Deletion\n");
    traversal(head);
    printf("Linked list After Deletion\n");
    // head= delete_first_node(head);
    //  head = delete_at_index(head, 4);
    //  head = delete_last_node(head);
    head = delete_a_value(head, 8);

    // free(head);
    traversal(head);
    return 0;
}