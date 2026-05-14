#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node*left;
    struct node*right;
};
struct node* creat()
{
    struct node*ptr=(struct node*)malloc(sizeof(struct node));
    ptr->left=NULL;
    ptr->right=NULL;
    return ptr;
}
struct node* build(struct node*root ,int k)
{
    if(root==NULL)
    {
        struct node*ptr=creat();
        ptr->data=k;
        return ptr;
    }
    if(k<root->data)
    {
        root->left=build(root->left,k);
    }
    else
    {
        root->right=build(root->right,k);
    }
    return root;
}
void in(struct node*root)
{
    if(root==NULL)
    return;  
    in(root->left);
    printf("%d ",root->data);
    in(root->right);
    return ;
}
struct node* deleteNode(struct node* root, int k)
{
    if (root == NULL)
        return root;
    if (root->data > k) {
        root->left = deleteNode(root->left, k);
        return root;
    }
    else if (root->data < k) {
        root->right = deleteNode(root->right, k);
        return root;
    }
    if (root->left == NULL) {
        struct node* temp = root->right;
        free(root);
        return temp;
    }
    else if (root->right == NULL) {
        struct node* temp = root->left;
        free(root);
        return temp;
    }
    else {
        struct node* succParent = root;
        
        struct node* succ = root->right;
        while (succ->left != NULL) {
            succParent = succ;
            succ = succ->left;
        }
        
        if (succParent != root)
            succParent->left = succ->right;
        else
            succParent->right = succ->right;
 
      
        root->data = succ->data;
      
        free(succ);
        return root;
    }
}
int main()
{
    struct node*root=NULL;
    int k;
    printf("Enter the number in the tree -->");
    for(;;)
    {
        scanf("%d",&k);
        if(k==-1)
        break;
        root=build(root,k);
    }
    in(root);
    
}