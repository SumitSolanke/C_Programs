#include<stdio.h>
#include<stdlib.h>
#define size 5
int arr[size],top=-1,rare=-1;
int isempty()
{
    if(top==-1 && rare==-1)
    {
        return 1;
    }
    else
    return 0;
}
int isfull()
{
    if(top==0 && rare==size-1)
    {
        return 1;
    }
    else if(top>rare)
    {
        if(top-rare==1)
        {
            return 1;
        }
    }
    else
    {
        return 0;
    }
    return 0;
}
void add(int k)
{
    if(isfull())
    {
        printf("Queue is full ");
        return;
    }
    if(top==-1)
    {
        top++;
        rare++;
        arr[top]=k;
        return ;
    }
    rare++;
    rare=rare%size;
    arr[rare]=k;
}
int rmove()
{
    int k=0;
    if(isempty())
    {
        printf("Queue is empty ");
        exit(1);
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
