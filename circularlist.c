#include<stdio.h>
#include<stdlib.h>
struct a{
    int num;
    struct a* p;
};
void add(struct a** first,struct a** end);
int main(){
 struct a*head,*start,*temp,*end;
 int k,l=1,t=1;
 for(;l;){
 printf("enter the number-->");
 scanf("%d",&k);
 head=( struct a* )malloc(sizeof(struct a));
 head->num=k;
 if(t==1)
 {
  start=temp =head;
  t=0;
 }
 else{
    temp->p=head;
    temp=head;
 }
 printf("do you want to add another number(0/1)->");
 scanf("%d",&l);
 }
 temp->p=start;
 end=temp;
 add(&start,&end);
 temp=start;
 do
 {
  printf("%d->",temp->num);
  temp=temp->p;
 }while(temp!=start);
}
void add(struct a** first,struct a** end)
{
 int k;
 int l=1;
 struct a* head,*temp,*last;
 temp=*first;
 last=*end;
 for(;l;)
 {
     printf("enter the number which you want to add");
     scanf("%d",&k);
     head=(struct a*)malloc(sizeof(struct a*));
     head->num=k;
     last->p=head;
     head->p=temp;
     temp=head;
     printf("do you want to add another number");
     scanf("%d",&l);
 }
  *first=head;
}