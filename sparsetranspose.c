#include<stdio.h>
struct matrix
{
   int row;
   int column;
   int value;  
};
int main()
{
 struct matrix a[50],b[50];
 printf("enter numbers in matrix a\n");
 printf("how many non zero numbers are in matrix a:");
 int k;
 scanf("%d",&k);
 for(int i=0;i<=k;i++)
 {
  printf("enter row,column,value-->");
  scanf("%d%d%d",&a[i].row,&a[i].column,&a[i].value);
 }
 int t,l=1;
 b[0].column=a[0].column;
 b[0].row=a[0].row;
 b[0].value=a[0].value;
 for(int k=0;k<a[0].column;k++)
 {
  for(t=1;t<=a[0].value;t++)
  {
   if(k==a[t].column)
   {
     b[l].row=a[t].column;
     b[l].column=a[t].row;
     b[l].value=a[t].value;
     l++;
   }
  }
 }
 for(int k=0;k<l;k++)
 {
    printf("%d  %d  %d\n",b[k].row,b[k].column,b[k].value);
 }
}