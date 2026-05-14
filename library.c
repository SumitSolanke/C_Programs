#include<stdio.h>
#include<conio.h>
#include<string.h>
struct book
{
    int no;
    char name[25];
    char title[20];
    int price ;
    int flag;
} b[10] ,z;
int j=0;
void add();
void display();
void author();
void title();
void count();
void list();
int compare(const void*,const void*);
void end();
int main()
{
    int i;
    sos :
    printf("enter which operation you want to perform\n");
    printf("1. Add book information\n");
    printf("2. Display book information\n");
    printf("3. List all books of given author\n");
    printf("4. List the title of specified book\n");
    printf("5. List the count of books in the library\n");
    printf("6. List the books in the order of accession number\n");
    printf("7. Exit\n");
    scanf("%d",&i);
    switch(i)
   {
    case 1:
      add();
      goto sos ;
      break;
    case 2 :
      display();
      goto sos ;
      break;
    case 3 :
      author();
      goto sos ;
      break;
    case 4 :
      title();
      goto sos ;
    case 5 :
      count();
      goto sos ;
    case 6 :
      list();
      goto sos ;
    default :
      end();
   }
   return 0;
}
void add()
{
    int i;   
    printf("how many book's info you are storing");
    scanf("%d",&j);
    for(i=0; i<j; i++)
    {
        sos :
        printf("enter sr. number,name of author,title,price and state of book\n ");
        scanf("%d",&b[i].no);
        scanf("%s",&b[i].name);
        scanf("%s",&b[i].title);
        scanf("%d",&b[i].price);
        scanf("%d",&b[i].flag);
        if(b[i].flag!=0 && b[i].flag!=1)
        {
          printf("wrong input of flag. flah should be either 0 or 1 \n");
          goto sos;
        }
    }
}
void display()
{
 int i;
 if(j==0)
 {
 printf("There is no information of book store please store info");      
 exit(0) ;
 }
 for(i=0; i<j; i++)
    {      
        printf("%d\n",b[i].no);
        printf("%s\n",b[i].name);
        printf("%s\n",b[i].title);
        printf("%d\n",b[i].price);
        printf("%d\n",b[i].flag);
    }
}
void author()
{
 int i,l;
 char k[40],t[30];
 printf("enter the name of author");
 scanf("%s",k);
 for(i=0;i<j;i++)
 {
  sprintf(t,"%s",&b[i].name);
  l=strcmp(t,k);
  if(l==0)
  printf("%s\n",b[i].title);
 }
}
void title()
{
 int t,i,l=0;
 printf("enter the sr no of book--");
 scanf("%d",&t);
 for(i=0;i<j;i++)
 {
  if(t==b[i].no)
  {
   printf("name of book is %s\n",b[i].title);           
   l++;
  }
 }
  if(l==0)
  printf("no such book in library\n");
}
void count()
{
 printf("There are totla %d books in library",j);
}
void list()
{
  qsort(b,j,sizeof(z),compare);
  printf("sorted list according to sr no is\n");
  display();
}
int compare(const void *p,const void *q)
{
 /*struct book a=(int)p;
 struct book b=(int)q;
 return ((a->no)-(b->no)) ;*/
}
void end()
{
  exit(0);
}