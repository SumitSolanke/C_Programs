#include<stdio.h>
struct matrix
{
   int row;
   int column;
   int value;  
};
int main()
{
 struct matrix a[50],b[50],c[50];
 printf("enter numbers in matrix a\n");
 printf("how many non zero numbers are in matrix a:");
 int k;
 scanf("%d",&k);
 for(int i=0;i<=k;i++)
 {
  printf("enter row,column,value-->");
  scanf("%d%d%d",&a[i].row,&a[i].column,&a[i].value);
 }
 printf("enter numbers in matrix b\n");
 printf("how many non zero numbers are in matrix b:");
 scanf("%d",&k);
 for(int i=0;i<=k;i++)
 {
  printf("enter row,column,value-->");
  scanf("%d %d %d",&b[i].row,&b[i].column,&b[i].value);
 }
 int l=1;
 c[0].column=a[0].column;
 c[0].row=a[0].row;
 if(a[0].row==b[0].row && a[0].column==b[0].column)
 {
  for(int i=1,j=1;i<=a[0].value || j<=b[0].value;)
  {
   if(a[i].row==b[j].row)
   {
    if(a[i].column==b[j].column)
    {
      c[l].row=a[i].row;
      c[l].column=a[i].column;
      c[l].value=a[i].value+b[j].value;
      l++;i++;j++;
    }
    else if(a[i].column>b[j].column)
    {
       c[l].row=b[j].row;
       c[l].column=b[j].column;
       c[l].value=b[j].value;
       j++;l++;
    }
    else if(a[i].column<b[j].column)
    {
       c[l].row=a[i].row;
       c[l].column=a[i].column;
       c[l].value=a[i].value;
       i++;l++;
    }
   }
   else if(a[i].row<b[j].row)
   {
       c[l].row=a[i].row;
       c[l].column=a[i].column;
       c[l].value=a[i].value;
       i++;l++;
   }
   else if(a[i].row>b[j].row)
   {
    
       c[l].row=b[j].row;
       c[l].column=b[j].column;
       c[l].value=b[j].value;
       j++;l++;
   }
  }
 }
 c[0].value=--l; 
 for(int k=0;k<=l;k++)
 {
    printf("%d  %d  %d\n",c[k].row,c[k].column,c[k].value);
 }
}