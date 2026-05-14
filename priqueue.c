#include<stdio.h>
#include<stdlib.h>
struct node{
    char name[20];
    int p;
    struct node*next;
};
struct node*head=NULL;
void enqueue()
{
    struct node*ptr=(struct node*)malloc(sizeof(struct node));
    printf("Enter the name of patient-->");
    scanf("%s",ptr->name);
    int k=0;
    printf("Enter how much patient is serious in the range 1 to 10-->");
    scanf("%d",&k);
    ptr->p=k;
    ptr->next=NULL;
    if(head==NULL)
    {
        head=ptr;
        return ;
    }
    struct node*temp=NULL,*pre=NULL;
    for(temp=head;temp!=NULL;temp=temp->next)
    {
        if(ptr->p>temp->p)
        {
          if(head==temp)
          {
            ptr->next=temp;
            head=ptr;
            break;
          }
          pre->next=ptr;
          ptr->next=temp;
          break;
        }
        if(temp->next==NULL)
        {
            temp->next=ptr;
            ptr->next=NULL;
        }
        pre=temp;
    }
    return ;
} 
void dequeue()
{
   if(head==NULL)
   {
     printf("There are no patient left\n");
     return ;
   }
   printf("%s\n",head->name);
   struct node*p=head;
   head=head->next;
   free(p);
   return ;
}
int main()
{
   int k=0;
   sos:
   printf("Enter which operation you want to do-->\n");
   printf("1.add patient\n2.remove patient\n3.display\n4.exit\n");
   scanf("%d",&k);
   switch(k)
   {
    case 1:
    enqueue();
    break;
    case 2:
    dequeue();
    break;
    case 3:

    case 4:
    exit(0);
   }
   goto sos;
}