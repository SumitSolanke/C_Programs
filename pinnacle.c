#include<stdio.h>
#include<stdlib.h>
#include<string.h>
struct a{
 char name[20];
 char prn[10];
 struct a* p;
};
void show(struct a**head);
int main()
{
 struct a*head,*temp,*first,*ptr;
 int l=0;
 int k=1;
 char nam[20];
 for(;k;)
 {
  head=(struct a*)malloc(sizeof(struct a)) ;
  if(l==0)
  {
    printf("enter the name and prn of president-->");
    scanf("%s%s",head->name,head->prn);
    temp=first=head;
    printf("%s %s (President)\n",temp->name,temp->prn);
    l++;
  } 
  else if(k==2)
  {
    printf("enter the name and prn of member-->");
    scanf("%s%s",head->name,head->prn);  
    temp->p=head;
    temp=head;
  }
  else if(k==3)
  {
    printf("enter the name and prn of secretary-->");
    scanf("%s%s",head->name,head->prn);  
    temp->p=head;
    temp=head;
    temp->p=NULL;
    break;
  }
    printf("whom you want to add 2.member 3.secretary-->");
    scanf("%d",&k);
 }
 
 int p,t;
 printf("which operation you want to perform\n1.add\n2.delete\n3.total\n4.exit\n5.print");
 scanf("%d",&p);
 switch(p)
 {
  case 1:
  head=(struct a*)malloc(sizeof(struct a)) ;
  printf("whome you want to add 1.precident 2.member 3.secretary-->");
  scanf("%d",&t);
  if(t==1)
  {
    printf("enter the name and prn of president-->");
    scanf("%s%s",head->name,head->prn);
    head->p=first;
    first=head;
  }
  else if(t==2)
  {
    printf("enter the name and prn of member-->");
    scanf("%s%s",head->name,head->prn);  
    temp=first->p;
    head->p=temp;
    first->p=head;
  }
  else if(t==3)
  {
    printf("enter the name and prn of secretary-->");
    scanf("%s%s",head->name,head->prn); 
    for(temp=first;temp->p!=NULL;temp=temp->p);
    temp->p=head;
    head->p=NULL;
  }
  break;
  case 2:
  printf("whome you want to delete 1.precident 2.member 3.secretary-->");
  scanf("%d",&t);
  if(t==1)
  {
   temp=first;
   temp=temp->p;
   free(first);
   first=temp;
  } 
  else if(t==2)
  {
   printf("enter the name of member you want to delete-->");
   scanf("%s",nam);
   temp=first->p;
   for(;temp->p!=NULL;temp=temp->p)
   {
     
     if(!strcmp(nam,temp->name))
     {
       ptr->p=temp->p;
       free(temp);
       break;
     }
     ptr=temp;
   }
  }
  else if(t==3)
  {
   temp=first;
   for(;temp->p!=NULL;temp=temp->p)
   {
    ptr=temp;
   }
    ptr->p=NULL;
    free(temp);
  } 
  break;
  case 3:
  k=1;
  temp=first;
   for(;temp!=NULL;temp=temp->p)
   {
    k++;
   }
    printf("total persons are %d",k-1);
   
  break; 
  case 4:
  exit(0);
  case 5:
  show(&first);
  printf("\n\n\n");
 }
 temp=first;
 for(;temp!=NULL;temp=temp->p)
 {  
  if(temp==first)
  {
    printf("%s %s (President)\n",temp->name,temp->prn);
  } 
  else if(temp->p==NULL)
  {
    printf("%s %s (secretary)\n",temp->name,temp->prn);
  }
  else
  {
    printf("%s %s (member)\n",temp->name,temp->prn);
  }
    
 }
}
void show(struct a**head)
{
  struct a*start=*head;
  struct a*n;
  if(start->p!=NULL)
  {
   n=start->p;
   show(&n);
  }
   printf("%s->",start->name);
}