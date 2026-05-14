#include<stdio.h>
int main()
{
  char name[20];
  char *ptr;
  printf("enter the numbers in the array");
  scanf("%s",name);
  ptr=name;
  printf(" %s ",ptr);
  ptr="sumit";
   printf(" %s ",ptr);
  *ptr='B'; 
}