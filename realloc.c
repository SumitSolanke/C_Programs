#include<stdio.h>
#include<stdlib.h>
struct node{
    int num;
    struct node* next;
};
struct node* top=NULL;
void push(int i)
{
 struct node*temp=(struct node*)malloc(sizeof(struct node));
 if(temp==NULL)
 printf("stack is full");
 else{
    temp->num=i;
    temp->next=top;
    top=temp;
 }
}
int pop()
{
    struct node*temp;
    if(top==NULL)
    {
        printf("stack is empty");
        exit(0);
    }
    else
    temp=top;
    top=top->next;
    int i=temp->num;
    free(temp);
    return i;
}
int main()
{
 push(3);
 push(5);
 printf("%d ",pop());
 printf("%d ",pop());
 pop();
}