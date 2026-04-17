#include <stdio.h>
#include <stdlib.h>
// Node Structure
struct Node{
    int data;
    struct Node* next;
};
// Check if stack is empty
int isEmpty(struct Node *top){
   return top==NULL;
}
// To peform push operation 
void push(struct Node ** top, int value){
     struct Node*newNode=(struct Node*)malloc(sizeof(struct Node));
     if (newNode==NULL){
        printf("Stack Overflow! Memory not allocated\n");
        return;
     }
     newNode->data=value;
     newNode->next=*top;
     *top=newNode;
     printf("%d Pushed to stack \n",value);

     
}
// Pop element form stack 
int pop(struct Node **top){
    if(isEmpty(*top)){
        printf("Stack Underflow ,cannot pop element \n");
        return -1;
    }
    struct Node *temp=*top;
    int popped=temp->data;
    *top=(*top)->next;
    free(temp);
    return popped;
    
}
// Peek at top element
int peek(struct Node *top){
    if(isEmpty(top)){
        printf("Cannot peek\n");
        return -1;
    }
    return top->data;
    
}
// Display stack 
void display(struct Node *top){
    if(isEmpty(top)){
        printf("Stack is empty\n");
        return;
    }
    printf("Stack elements (top->bottom):");
    struct Node*current=top;
    while(current !=NULL){
        printf("%d",current->data);
        current=current->next;
    }
    printf("\n");

}
// Main function 
int main() {
    struct Node* top = NULL; //empty stack 
    push(&top,10);
    push(&top,20);
    push(&top,30);

    display(top);

    printf("Peek: %d\n",peek(top));

    printf("Popped :%d\n",pop(&top));
    printf("Popped:%d\n",pop(&top));

    display(top);

    return 0;
}
