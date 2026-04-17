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
int isBst(struct node *root)
{
     static struct node *prev = NULL;
    if (root != NULL)
    {
        if (!isBst(root->left))
        {
            return 0;
        }
        if (prev != NULL && root->data <= prev->data)
        {
            return 0;
        }
        prev = root;
        if (!isBst(root->right))
        {
            return 0;
        }
         return 1;   // reach to leaf node 
    }
    else
    {
        return 1;  ///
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
    Inorder(p);
    printf("\n");
    int BST = isBst(p);
    if (BST == 1)
    {
        printf("It is BST\n");
    }
    else{
        printf("It is not BST\n");
    }

    return 0;
}