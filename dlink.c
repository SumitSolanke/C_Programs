#include<stdio.h>
#include<stdlib.h>
struct node{
    int val;
    struct node*next;
    struct node*prev;
};
int main()
{
  struct node*head=NULL,*temp,*pre,*ptr;
  int k=1,l=0;
  for(;k;)
  {
    printf("enter the number-->");
    scanf("%d",&l);
    temp=(struct node*)malloc(sizeof(struct node));
    temp->val=l;
    if(head==NULL)
    {
        head=ptr=temp;
        head->prev=NULL;
    }
    else
    {
        ptr->next=temp;
        temp->prev=ptr;
        ptr=temp;
    }
    printf("do you want to comtinue-->(1/0)");
    scanf("%d",&k);
  }
  ptr->next=NULL;
  for(ptr=head;ptr!=NULL;ptr=ptr->next)
  {
    printf("%d->",ptr->val);
  }
  for(ptr=head;ptr->next!=NULL;ptr=ptr->next);
  printf("\n");
  for(temp=ptr;temp!=NULL;temp=temp->prev)
  {
    printf("%d->",temp->val);
  }
}