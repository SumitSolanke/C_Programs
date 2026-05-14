#include<stdio.h>
#include<stdlib.h>
struct tree{
    int val;
    struct tree*left;
    struct tree*right;
};
int arr[100];
int k=0;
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






struct node1{
    struct tree*val;
    struct node1*next;
};
struct node1*head1=NULL;
int empty()
{
    if(head1==NULL)
    return 1;
    else
    return 0;
}
void add(struct tree*k)
{
    struct node1*ptr=NULL,*temp=NULL;
    ptr=(struct node1*)malloc(sizeof(struct node1));
    ptr->val=k;
    if(head1==NULL)
    {
        head1=ptr;
        ptr->next=NULL;
        return;
    }
    for(temp=head1;temp->next!=NULL;temp=temp->next);
    temp->next=ptr;
    ptr->next=NULL;
}
struct tree* rmove()
{
 struct tree* k=head1->val;
 head1=head1->next;
 return k;
}
void bred(struct tree*root)
{
 
  if(root==NULL)
  return;
  add(root);
  for(;!empty();)  
  {
   root=rmove();
   arr[k]=root->val;
   k++;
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
 
 bred(root);
 printf("Enter the number you want to find-->");
 int t;
 int i;
 scanf("%d",&t);
 for( i=0;i<k;i++)
 {
    if(arr[i]==t)
    {
        t=-1;
        break;
    }
 }
 if(t!=-1)
 {
    printf("Number not found");
 }
 else
 {
    for(;i!=0;)
    {
        printf("%d-->",arr[i]);
        i=(i-1)/2;
    }
    printf("%d",arr[0]);
 }
}