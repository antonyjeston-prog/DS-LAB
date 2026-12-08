#include<stdio.h>
#include<stdlib.h>
struct node
{

    int data;
    struct node *left,*right;
};
struct node *newnode(int value)
{

    struct node *temp=(struct node*)malloc(sizeof(struct node));
    temp->data=value;
    temp->left=temp->right=NULL;
    return temp;


}
struct node* insertnode(struct node *node, int value)
{
    if(node==NULL)
        return newnode(value);
    else if(value<node->data)
    {
        node->left=insertnode(node->left,value);
    }
    else if(value>node->data)
    {

        node->right=insertnode(node->right,value);
    }
    return node;

    }
void inorder(struct node *root)
{

    if(root!=NULL)
    {
        inorder(root->left);
        printf("%d \t",root->data);
        inorder(root->right);
    }
}
void preorder(struct node *root)
{

    if(root!=NULL)
    {
        printf("%d \t",root->data);
        preorder(root->left);
        preorder(root->right);
    }
}
void postorder(struct node *root)
{

    if(root!=NULL)
    {

        postorder(root->left);
        postorder(root->right);
        printf("%d \t",root->data);
    }
}
int main()
{
    struct node *root=NULL;
    root=insertnode(root, 50);
    insertnode(root,30);
    insertnode(root,20);
    insertnode(root,40);
    insertnode(root,70);
    insertnode(root,60);
    insertnode(root,80);
    printf("\nPreorder :\n");
    preorder(root);
    printf("\nInorder :\n");
    inorder(root);
    printf("\nPostorder :\n");
    postorder(root);
    return 0;


}
