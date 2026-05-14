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
void preorder(struct tree* root)
{
  if(root==NULL)
  {
    return ;
  }
    printf("%d ",root->val);
    preorder(root->left);
    preorder(root->right);
 
}
void inorder(struct tree*root)
{
    if(root==NULL)
    {
        return;
    }
    inorder(root->left);
    printf("%d ",root->val);
    inorder(root->right);
}
void postorder(struct tree*root)
{
    if(root==NULL)
    return;
    postorder(root->left);
    postorder(root->right);
    printf("%d ",root->val);
}
void pre(struct tree*root)
{
    struct tree*ptr=NULL;
    if(root==NULL)
    return;
    for(;;)
    {
        if(root!=NULL)
        {
            push(root);
            printf("%d ",root->val);
            root=root->left;
        }
        else
        {
            ptr=pop();
           // printf("%d ",ptr->val);
            root=ptr->right;
        }
        if(isempty() && root==NULL)
        break;
    }     
}
void in(struct tree*root)
{
    struct tree*ptr=NULL;
    if(root==NULL)
    return;
    for(;;)
    {
        if(root!=NULL)
        {
            push(root);
            root=root->left;
        }
        else
        {
            ptr=pop();
            printf("%d ",ptr->val);
            root=ptr->right;
        }
        if(isempty() && root==NULL)
        break;
    }     
}
void po(struct tree*root)
{
    struct tree*temp=NULL;
    for(;;)
    {
        if(root==NULL)
        {
            root=pop();
            if(root!=NULL)
            if(root->right!=NULL)
            {
                temp=pop();
                if(temp==root->right)
                {
                    push(root);
                    root=root->right;
                }  
                else
                {
                    printf("%d ",root->val);
                    push(temp);
                    root=NULL;
                }
            }
            else
            {
                printf("%d ",root->val);
                root=NULL;
            }
        }
        else
        {   if(root->right!=NULL)
            push(root->right);
            push(root);
            root=root->left;
        }
        if(isempty())
        break;
    }  
}
void post(struct tree*root)
{
    struct tree*ptr=NULL,*k=NULL;
    if(root==NULL)
    return;
    for(;;)
    {
      if(k!=NULL)
      {
        if(root->left==k)
        {
         root=root->right;
         k=NULL;
         continue;
        }
        if(root->right==k)
        {
          printf("%d ",root->val);
          k=pop();
          if(isempty())
          break;
          root=pop();
          push(root);
          continue;
        }
      }
    if(root!=NULL)
    {
        push(root);
        root=root->left;
        continue;
    }
    ptr=pop();
    root=ptr->right;
    if(root==NULL)
    {
        printf("%d ",ptr->val);
        k=ptr;
        if(isempty())
        break;
        root=pop();
        push(root);
    }
    else
    {
        push(ptr);
    }
    }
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
   printf("%d ",root->val);  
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
 //preorder(root);
 //printf("\n");
 //inorder(root);
 //printf("\n");
 //postorder(root);
 //pre(root);
 //in(root);
 //post(root);
 //bred(root);
 po(root);
}
