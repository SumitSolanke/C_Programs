#include<stdio.h>
#include<stdlib.h>
#define size 5
int arr[size],top=-1,rare=-1;
int isfull()
{
    if(top==0 && rare==size-1)
    {
        return 1;
    }
    if(top>rare)
    {
        if(top-rare==1)
        return 1;
    }
    return 0;
}
int isempty()
{
    if(top==-1 && rare==-1)
    return 1;
    return 0;
}
void addtop(int k)
{
    if(isfull())
    {
        printf("queue is full");
        return ;
        //exit(0);
    }
    if(top==-1)
    {
        top++;
        rare++;
        arr[top]=k;
        return ;
    }
    else
    {
        top--;
        if(top==-1)
        top=size-1;
        arr[top]=k;
    }
}
void addend(int k)
{
    if(isfull())
    {
        printf("queue is full");
        return ;
        //exit(1); 
    }
    if(top==-1)
    {
        top++;
        rare++;
        arr[top]=k;
        return ;
    }
    else
    {
        rare++;
        rare=rare%size;
        arr[rare]=k;
    }
}
int rmovtop()
{
    int k=0;
    if(isempty())
    {
        printf("Queue is empty ");
        exit(2);
    }
    if(top==rare)
    {
        k=arr[top];
        top=rare=-1;
        return k;
    }
    else
    {
        k=arr[top];
        top++;
        top=top%size;
    }
    return k;
}
int rmovend()
{
    int k=0;
    if(isempty())
    {
        printf("Queue is empty ");
        exit(3);
    }
    if(top==rare)
    {
        k=arr[rare];
        top=rare=-1;
        return k;
    }
    else
    {
        k=arr[rare];
        rare--;
        if(rare==-1)
        rare=size-1;
    }
    return k;
}
int main()
{
    int k,l;
    sos:
    printf("Enter which operation you want to perform-->\n");
    printf("1.queuetop\n2.queuerare\n3.dequeuetop\n4.dequeuerare\n3.exit");
    printf("\n");
    scanf("%d",&k);
    switch(k)
    {
        case 1:
        printf("Enter the number you want to add-->");
        scanf("%d",&l);
        addtop(l);
        break;
        case 2:
        printf("Enter the number you want to add-->");
        scanf("%d",&l);
        addend(l);
        break;
        case 3:
        l=rmovtop();
        printf("Number removed is -->%d\n",l);
        break;
        case 4:
        l=rmovend();
        printf("Number removed is -->%d\n",l);
        break;
        default:
        exit(4);
    }
    goto sos;
}
