#include<stdio.h>
#include<string.h>
#include<stdlib.h>
struct a{
    int num;
    struct a*p;
    struct a*n;
};
int main()
{
  struct a*first,*head,*ptr;
  int k=1;
  int l=0;
  int t;
  for(;k;)
  {
    printf("enter the number");
    scanf("%d",&t);
    head=(struct a*)malloc(sizeof(struct a));
    head->num=t;
    if(l==0)
    {
        head->n=NULL;
        head->p=NULL;
        first=ptr=head;
        l++;
    }
    else
    {
        ptr->n=head;
        head->p=ptr;
        ptr=head;
        head->n=NULL;
    }
    printf("do you want to continue-->");
    scanf("%d",&k);
  }  
  ptr=first;
  for(;ptr->n!=NULL;ptr=ptr->n)
  {
    printf("%d->",ptr->num);
  }
  printf("\n");
  for(;ptr!=NULL;ptr=ptr->p)
  {
    printf("%d->",ptr->num);
  }

}
