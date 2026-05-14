#include<stdio.h>
#include<stdlib.h>
struct a{
    int num;
    struct a* p;
};
int main(){
 struct a*head,*temp;
 int k,l=1,r=1;
 struct a*arr[2];
 for(int t=0;t<2;t++)
 { 
   printf("enter the number in list-%d \n",t+1);
   for(;l;){ 
   printf("enter the number-->");
   scanf("%d",&k);
   head=( struct a* )malloc(sizeof(struct a));
   head->num=k;
   if(r==1)
   {
    arr[t]=temp->p=head;
    temp=head;
    r=0;
   }
   else{
      temp->p=head;
      temp=head;
   }
    printf("do you want to add another number(0/1)->");
    scanf("%d",&l);
   }
   l=1,r=1;
 }
   temp->p=NULL;
   struct a *ptr;
   struct a*reg;
 for(temp=arr[0];temp->p!=NULL;temp=temp->p)
 {
  int e=temp->num;
  for(ptr=temp;ptr!=NULL; ptr=ptr->p)
  {
    if(ptr->p!=NULL){
    reg=ptr->p;
    int h;
    h=reg->num;
    if(e == h)
    {
      if(reg->p==NULL)
      {
        ptr->p=NULL;
      }
      else
      {
        ptr->p=reg->p;
      }
    }
  }
  }
 }
 for(temp=arr[0];temp!=NULL;temp=temp->p)
 {
    printf("%d->",temp->num);
 } 

}