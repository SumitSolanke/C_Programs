#include<stdio.h>
#include<stdlib.h>
#include<string.h>
struct node{
  char name[10];
  struct node*next;
};
struct node*head=NULL;
void enqueue()
{
 int k=0,l=0;
 printf("Enter the name you want to enter-->");
 struct node*ptr=(struct node*)malloc(sizeof(struct node));
 struct node*temp=NULL,*pre=NULL;
 scanf("%s",ptr->name);
 ptr->next=NULL;
 if(head==NULL)
 {
  head=ptr;
  return;
 }
 else
 {
  for(temp=head;temp!=NULL;temp=temp->next)
  {
   k=0;
   k=strcmp(ptr->name,temp->name);
   if(k<=0)
   {
    printf("sunngf");
    l=1;
    ptr->next=temp;
    if(pre==NULL)
    {
     head=ptr;
     return;
    }
    else
    {
     pre->next=ptr;
     return;
    }
    
   }
   pre=temp;
  }
  if(l==0)
  {
   pre->next=ptr;
  }
 }
} 
void display()
{
 struct node*temp=NULL;
 for(temp=head;temp!=NULL;temp=temp->next)
 {
  printf("%s\n",temp->name);
 }
}
void search()
{
    printf("Enter the name you want to search");
    char arr[10];
    scanf("%s",arr);
    int k=-1;
    struct node*temp=head;
    for(;temp!=NULL;temp=temp->next)
    {
        k=strcmp(arr,temp->name);
        if(k==0)
        {
            printf("Name found in the list\n");
            return;
        }
    }
    printf("Name not found in the list\n");
    return;
}
int main()
{
int k=0;
 sos:
 printf("Enter which operation you want to perform-->\n1.add\n2.display\n3.search\n");
 scanf("%d",&k);
 switch(k)
 {
  case 1:
  enqueue();
  break;
  case 2:
  display();
  break;
  case 3:
  search();
  break;
  default:
  exit(0);
 }
 goto sos;
}