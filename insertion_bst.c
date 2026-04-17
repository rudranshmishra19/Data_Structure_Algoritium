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
    // check if memory allocation failed
    if (p == NULL)
    {
        printf("Memory allocation faild\n");
    }
    else
    {
        p->data = value;
        p->left = NULL;
        p->right = NULL;
    }

    return p;
}
void preorder(struct node *root)
{
    // recurrsive call to traversal

    if (root != NULL)
    {

        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}
void postorder(struct node *root)
{
    // recurrsive call to traversal

    if (root != NULL)
    {

        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}
void Inorder(struct node *root)
{
    // recurrsive call to traversal

    if (root != NULL)
    {

        Inorder(root->left);
        printf("%d ", root->data);
        Inorder(root->right);
    }
}
void insert(struct node*root, int key){
    struct node*prev=NULL;
    while(root!=NULL){
        prev=root;
        if(key==root->data){
            printf("Cannot insert %d,already exists in BST",key);
            return;
        }

       else if(key < root->data){
            root=root->left;
        }
        else{
            root=root->right;
        }

        
    }
    
    struct node*new=createNode(key);
    if(key<prev->data){
          prev->left=new;
    }
    else{
     prev->right=new;
    }
}    

int main()
{
    // Binary search Tree
    struct node *p = createNode(15);         // Root =p
    p->left = createNode(9);                 // Child=A
    p->right = createNode(20);               // Child=B
    p->left->left = createNode(8);           // C child of A
    p->left->right = createNode(10);         // D child of A
    p->right->left = createNode(16);         //  E chid of B
    p->right->right = createNode(21);        // F chid of B
    p->right->right->right = createNode(22); // G chid of B

    // preorder(p);
    // printf("\n");
    // postorder(p);
    // printf("\n");
    printf("Before insertion\n");
    Inorder(p);
    printf("\n");
    printf("After insertion\n");
    insert(p,25);
    Inorder(p);
    printf("\n");
   

    return 0;
}