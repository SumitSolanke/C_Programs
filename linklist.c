#include<stdio.h>
#include<stdlib.h>
struct a{
    int num;
    struct a* p;
};
int main(){
 struct a*head,*start,*temp;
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
 temp->p=NULL;
 temp=start;
 for(;temp!=NULL;temp=temp->p)
 {
  printf("%d->",temp->num);
 }

}