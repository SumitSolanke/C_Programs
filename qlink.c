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
        printf("queue is full ");
        exit(0);
    }
    ptr->val=k;
    if(head==NULL)
    {
        head=ptr;
        ptr->next=NULL;
        return;
    }
    for(temp=head;temp->next!=NULL;temp=temp->next);
    temp->next=ptr;
    ptr->next=NULL;
}
int rmove()
{
    if(isempty())
    {
        printf("queue is empty");
        exit(1);
    }
 int k=head->val;
 head=head->next;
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