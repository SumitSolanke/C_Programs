#include<stdio.h>
struct poly{
  int coeff;
  int expon;
} arr[100];
int main()
{
  int starta,startb,finisha,finishb;
  printf("entre the first polynomial-\n");
  int k=1,i;
  starta=0;
  for( i=0;k;i++) 
  {
   printf("enter the coeff and exponent-->"); 
   scanf("%d%d",&arr[i].coeff,&arr[i].expon);
   printf("do you want to add next term(0/1)->");
   scanf("%d",&k);
  }
  finisha=--i;
  printf("enter the second polynomial-\n");
  startb=++i;
  k=1;
  for(;k;i++)
  {
    printf("enter the coeff and exponent-->"); 
    scanf("%d%d",&arr[i].coeff,&arr[i].expon);
    printf("do you want to add next term(0/1)->");
    scanf("%d",&k);
  }
  finishb=--i;
  int l=finishb+1;
  for(i=starta;i<=finisha;i++)
  {
   for(int j=startb;j<=finishb;j++)
   {
    int p=arr[i].expon+arr[j].expon;
    int q=arr[i].coeff*arr[j].coeff;
    int w=0;
    for(int t=finishb+1;t<l;t++)
    {
     if(arr[t].expon==p)
     {
       arr[t].coeff+=q;
       arr[t].expon=p;
       w=1;
       break;
     }
    }
    if(w==0)
    {  
        arr[l].coeff=q;
        arr[l].expon=p;
        l++;
    }
   }
  } 

  for(int t=finishb+1; t<l;t++)
  {
    printf("%dx(%d)+",arr[t].coeff,arr[t].expon);
  }
}