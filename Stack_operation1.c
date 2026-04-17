#include <stdio.h>
#include <stdlib.h>
struct stack
{
    int size;
    int top;
    int *arr;
};
int isEmpty(struct stack *ptr)
{
    if (ptr->top == -1)
    {
        return 1;
    }
    else
    {
       return 0;   
    }
    
}
int isFull(struct stack *ptr)
{
    if (ptr->top ==ptr->size-1)
    {
        return 1;
    }
    else
    {
       return 0;   
    }
    
}
void push(struct stack *ptr,int val){
 if(isFull(ptr)){
     printf("stack Overflow!,cannot push %d\n",val);
 }
 else{
    ptr->top++;
    ptr->arr[ptr->top]=val;
    
 }

}

int pop(struct stack *ptr){
 if(isEmpty(ptr)){
     printf("stack Underflow !,cannot pop\n");
     return -1;
 }
 else{
    int val= ptr->arr[ptr->top];
    ptr->top--;
    return val;
    
   
    
 }

}


int main()
{
    struct stack *sp = (struct stack *)malloc(sizeof(struct stack));
    sp->size = 10;
    sp->top = -1;
    int *arr = (int *)malloc(sizeof(int));
    printf("Stack is sucessfully created \n");


    printf("Before push operation ,Empty:%d\n",isEmpty(sp));
    printf("Before push operation ,Full :%d\n",isFull(sp));
    push(sp,3);
    push(sp,43);
    push(sp,77);
    push(sp,88);
    push(sp,55);
    push(sp,76);
    push(sp,32);
    push(sp,34);
    push(sp,39);
    push(sp,31);
    push(sp,98);  // overflow
    
     printf("After push operation ,Empty:%d\n",isEmpty(sp));
    printf("After  push operation ,Full :%d\n",isFull(sp));

    printf("popped %d from the stack \n",pop(sp));
    printf("popped %d from the stack \n",pop(sp));
    printf("popped %d from the stack \n",pop(sp));
    printf("popped %d from the stack \n",pop(sp));
    printf("popped %d from the stack \n",pop(sp));
    printf("popped %d from the stack \n",pop(sp));
    printf("popped %d from the stack \n",pop(sp));
    printf("popped %d from the stack \n",pop(sp));
    printf("popped %d from the stack \n",pop(sp));
    printf("popped %d from the stack \n",pop(sp));
    printf("popped %d from the stack \n",pop(sp));
    
    return 0;
}