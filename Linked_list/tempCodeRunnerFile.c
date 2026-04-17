#include <stdio.h>
#include <stdlib.h>
struct Node
{
    int data;
    struct Node *next;
};
void traversal(struct Node *ptr){
    while (ptr!=NULL)
    {
        printf("element %d \n",ptr->data);
        ptr=ptr->next; 
       
    }
    
}


void wrongInsertAtBeginning(struct Node**head, int newData) {
    struct Node*newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data =newData;
    newNode->next =*head;  // Modifies local copy of head
    *head = newNode;        // Updates only the local head
}

int main() {
    struct Node* head = NULL;

    wrongInsertAtBeginning(&head, 10);  // Doesn't actually update head
    //printf("%f\n", head);  
              // Prints NULL (unchanged)
    traversal(head);
    return 0;
}
