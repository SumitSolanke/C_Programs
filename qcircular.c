#include<stdio.h>
#include<stdlib.h>
struct node{
    int val;
    struct node*next;
};
struct node*head=NULL;
int isempty()
{
    if(head==NULL)
    return 1;
    else 
    return 0;
}
void add(int k)
{
    struct node*ptr=NULL,*temp=NULL;
    ptr=(struct node*)malloc(sizeof(struct node));
    if(ptr==NULL)
    {
        printf("queue is full");
        exit(0);
    }
    ptr->val=k;
    if(head==NULL)
    {
     head=ptr;
     ptr->next=head;
     return;
    }
    temp=head->next;
    for(;temp->next!=head;temp=temp->next);
    temp->next=ptr;
    ptr->next=head;
    head=ptr;
}
int rmove()
{
    struct node*ptr=NULL,*pre=NULL;
    int k;
    if(isempty())
    {
        printf("queue is empty");
        exit(1);
    }
    ptr=head->next;
    if(ptr==head)
    {
      k=head->val;
      free(head);
      head=NULL;
      return k;
    }
    pre=head;
    for(;ptr->next!=head;ptr=ptr->next)
    {
        pre=ptr;
    }
     k=ptr->val;
    pre->next=head;
    free(ptr);
    return k;
}
int main()
{
    int k,l;
    sos:
    printf("Enter which operation you want to perform-->\n");
    printf("1.queue\n2.dequeue\n3.exit");
    printf("\n");
    scanf("%d",&k);
    switch(k)
    {
        case 1:
        printf("Enter the number you want to add-->");
        scanf("%d",&l);
        add(l);
        break;
        case 2:
        l=rmove();
        printf("Number removed is -->%d\n",l);
        break;
        default:
        exit(2);
    }
    goto sos;
}
