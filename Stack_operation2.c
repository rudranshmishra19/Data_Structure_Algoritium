#include<stdio.h>
#include<stdlib.h>
struct stack{
    int size;
    int top;
    int *arr;
};
int isEmpty(struct stack*ptr){
    if(ptr->top ==-1){
        return 1;
    }
    else{
        return 0;
    }
}
int isFull(struct stack*ptr){
    if(ptr->top == ptr->size-1){
        return 1;
    }
    else{
        return 0;
    }
}
int push(struct stack*ptr, int val){
    if(isFull(ptr)){
      printf("Stack Overflow!, cannot insert %d\n",val);
    }
    else{
       ptr->top++;
       ptr->arr[ptr->top]=val;
    }
}
int pop(struct stack*ptr){
    if(isEmpty(ptr)){
      printf("Stack Underflow!, cannot pop \n");
    }
    else{
    int val =ptr->arr[ptr->top];
       ptr->top--;
      return val;
    }
}


int main(){
  struct stack *sp= (struct stack*)malloc(sizeof(struct stack));
  sp->size=10;
  sp->top=-1;
  int *arr= (int*)malloc(sp->size*sizeof(int));


// isEmpty(sp);
// isFull(sp);
 printf("Before Pushing ,Empty:%d\n",isEmpty(sp));
 printf("Before Pushing ,full :%d\n",isFull(sp));
 push(sp, 22);
 push(sp, 12);
 push(sp, 6);
 push(sp, 7);
 push(sp, 1);
 push(sp, 10);
 push(sp, 9);
 push(sp, 8);
 push(sp, 5);
 push(sp, 2);   // stack is full as its capactiy is 10
 // stack overflow  condition
 printf("After Pushing ,Empty:%d\n",isEmpty(sp));
 printf("After Pushing ,full :%d\n",isFull(sp));

//pop(sp);
printf("Popped %d from stack\n",pop(sp));
printf("Popped %d from stack\n",pop(sp));
printf("Popped %d from stack\n",pop(sp));
printf("Popped %d from stack\n",pop(sp));
printf("Popped %d from stack\n",pop(sp));
printf("Popped %d from stack\n",pop(sp));
printf("Popped %d from stack\n",pop(sp));
printf("Popped %d from stack\n",pop(sp));
printf("Popped %d from stack\n",pop(sp));
printf("Popped %d from stack\n",pop(sp));



printf("inserted %d in stack\n",push(sp,100));



    return 0;
}