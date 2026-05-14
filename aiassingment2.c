#include<stdio.h>
#include<stdlib.h>
struct tree{
    int val;
    struct tree*left;
    struct tree*right;
};
struct node{
    struct tree*val;
    struct node*next;
};
struct node*head=NULL;
void push(struct tree*root)
{
 struct node*ptr=(struct node*)malloc(sizeof(struct node));
 ptr->val=root;
 ptr->next=head;
 head=ptr;
}
struct tree* pop()
{
    if(head==NULL)
    return NULL;
    struct tree*ptr=head->val;
    struct node*temp=head;
    head=head->next;
    free(temp);
    //printf("inside the pop %d proper fumction",ptr->val);
    return ptr;
}
int isempty()
{
    if(head==NULL)
    return 1;
    else
    return 0;
}
struct tree* creat(struct tree*root)
{
    root=(struct tree*)malloc(sizeof(struct tree));
    return root;
}
struct tree* build()
{
    int k=0;
    printf("enter the value of node if no node then enter -1-->");
    scanf("%d",&k);
    struct tree*root=NULL;
    root=creat(root);
    if(k==-1)
    {
        root=NULL;
        return root;
    }
    else
    {
       root->val=k; 
       root->left=build();
       root->right=build();   
    }
    return root;
}
void depth(struct tree*root,int k)
{
  if(root==NULL)
  return;
  push(root);
  for(;!isempty();)  
  {
   root=pop();
   if(root->left!=NULL)
   {
    add(root->left);
   }
   if(root->right!=NULL)
   {
    add(root->right);
   }
  }
}
int main()
{
 struct tree*root=build();
 printf("Enter the number you want to find-->");
 int t;
 scanf("%d",&t);
 depth(root,t);
}