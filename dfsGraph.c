#include<stdio.h>
#include<stdlib.h>
struct list
{
  int n;
  struct list*next;
};
int stack[10];
int top=-1;
void push(int a)
{
  printf("Inside the push \n");
  top++;
  stack[top]=a;
}
int pop()
{
  printf("Inside the pop \n");
  if(top!=-1)
  {
    int k;
    k=stack[top];
    top--;
    return k;
  }
  return -1;
}
int isempty()
{
  if(top==-1)
  return 1;
  return 0;
}
int check(int k)
{
  if(top!=-1)
  {
    for(int i=0;i<=top;i++)
    {
      if(k==stack[i])
      return 1;
    }
  }
  return 0;
}
int *arr;
int main()
{
  printf("Enter the number of nodes in your graph-->");
  int t;
  scanf("%d",&t);
  arr=(int*)malloc(t*sizeof(int));
  for(int l=0;l<t;l++)
  {
    arr[l]=0;
  }
  struct list**head=(struct list**)malloc(t*sizeof(struct list*));
  struct list* temp=NULL;
  struct list *ptr=NULL;
  int k=1;
  for(int i=0;i<t;i++)
  {
    k=i;
    printf("Enter the relation of node %d->",i);
    for(;k!=-1;)
    {
      if(k==i)
      {
        temp=(struct list*)malloc(sizeof(struct list));
        temp->n=k;
        *(head+i)=temp;
        ptr=temp;
        temp->next=NULL;
      }
      else
      {
        temp=(struct list*)malloc(sizeof(struct list));
        temp->n=k;
        ptr->next=temp;
        temp->next=NULL;
        ptr=temp;
      }
      scanf("%d",&k);
    }
  }
  push(head[0]->n);
  int a=0;
  arr[a]=1;
  for(;!isempty();)
  {
    a=pop();
    printf("%d ",a);
    arr[a]=1;
    for(temp=head[a];temp!=NULL;temp=temp->next)
    {
      if(!check(temp->n) && arr[temp->n]==0)
      {
         push(temp->n);
      }
    }
  }
  /*for(int i=0;i<t;i++)
  {
    temp=*(head+i);
    for(;temp!=NULL;temp=temp->next)
    {
      printf("%d->",temp->n);
    }
    printf("\n");
  }*/
   
}