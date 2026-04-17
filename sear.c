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
struct node*search(struct node*root,int key){
    if (root==NULL){
        return NULL;
    }
    if(root->data==key){
        return root;
    }
    if (root->data > key){
        return search(root->left,key);
    }
    if( root->data < key){
        return search(root->right,key);
    }
    return NULL;
}
int main()
{
    //Balanced Binary tree
    struct node *p=createNode(20); //Root =p
    p->left=createNode(10);  // Child=A
    p->right=createNode(27);   // Child=B
    p->left->left=createNode(9);  // C child of A
    p->left->right=createNode(15); // D child of A
    p->right->left=createNode(22);  //  E chid of B
    p->right->right=createNode(23); // F chid of B   
    p->right->right->right=createNode(30); // G chid of B   
    
    preorder(p);
    printf("\n");
    postorder(p);
    printf("\n");
    Inorder(p);
    
    struct node *found=search(p,25);
    if(found!=NULL){
        printf("Key found:%d\n",found->data);
    }
    else{
        printf("key not found\n");
    }

     
     return 0;
}