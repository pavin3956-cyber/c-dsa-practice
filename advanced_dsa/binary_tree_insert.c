#include <stdio.h>
#include <stdlib.h>
struct node{
    int data;
    struct node *left;
    struct node *right;
};
struct node *Createnode(int value)
{
    struct node *newnode;
    newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=value;
    newnode->left=NULL;
    newnode->right=NULL;
    return newnode;
}
struct node*insert(struct node* root,int value){
    if(root==NULL){
        return Createnode(value);
    }
    if(value<root->data){
        root->left=insert(root->left,value);
    }
    if(value>root->data){
        root->right=insert(root->right,value);
    }
    return root;
}
void inorder(struct node* root)
{
    if(root==NULL)
        return;

    inorder(root->left);
    printf("%d ",root->data);
    inorder(root->right);
}
void postorder(struct node* root)
{
    if(root==NULL)
        return;

    postorder(root->left);
    postorder(root->right);
    printf("%d ",root->data);
}

int main(){
    struct node *root=NULL;
    root=insert(root,10);
    insert(root,5);
    insert(root,50);
    insert(root,2);
    insert(root,7);
    insert(root,12);
    insert(root,20);
    printf("inorder traversal:\n");
    inorder(root);
    printf("\npost order:\n");
    postorder(root);
}
