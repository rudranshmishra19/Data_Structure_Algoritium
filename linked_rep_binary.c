#include <stdio.h>
#include <stdlib.h>
// Creating a blueprint
struct node
{
    int data;
    struct node *left;
    struct node *right;
};
struct node *createNode(int value)
{
    struct node *p;
    p = (struct node *)malloc(sizeof(struct node));
    //check if memory allocation failed
    if(p==NULL){
        printf("Memory allocation faild\n");
    }
    else{
    p->data = value;
    p->left = NULL;
    p->right = NULL;
    }

    return p;
}
void preorder(struct node *root){
    // recurrsive call to traversal
   
       if(root!=NULL){
        
            printf("%d ",root->data);
        preorder(root->left);
        preorder(root->right);
    }
       
    
}
void postorder(struct node *root){
    // recurrsive call to traversal
   
       if(root!=NULL){
        
            postorder(root->left);
            postorder(root->right);
            printf("%d ",root->data);

    }
}
void Inorder(struct node *root){
    // recurrsive call to traversal
   
       if(root!=NULL){
        
            Inorder(root->left);
            printf("%d ",root->data);
            Inorder(root->right);

    }
}
int main()
{
    //Balanced Binary tree
    struct node *p=createNode(4); //Root =p
    p->left=createNode(5);  // Child=A
    p->right=createNode(6);   // Child=B
    p->left->left=createNode(9);  // C child of A
    p->left->right=createNode(10); // D child of A
    p->right->left=createNode(11);  //  E chid of B
    p->right->right=createNode(12); // F chid of B   
    p->right->right->right=createNode(12); // G chid of B   
    
    preorder(p);
    printf("\n");
    postorder(p);
    printf("\n");
    Inorder(p);
    
    

     
     return 0;
}