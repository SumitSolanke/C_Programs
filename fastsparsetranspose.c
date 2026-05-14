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
 int arr[15],srr[15];
 for(int i=0;i<=a[0].column;i++)
 {
    arr[i]=0;
 }
 for(int i=1;i<=a[0].value;i++)
 {
    arr[a[i].column]++;
 }
 srr[0]=1;
 for(int i=1;i<=a[0].column;i++)
 {
  srr[i]=srr[i-1]+arr[i-1];
 }
 int j;
 b[0].column=a[0].row;
 b[0].row=a[0].column;
 b[0].value=a[0].value;
 for(int i=1;i<=a[0].value;i++)
 {
  j=srr[a[i].column]++;
  b[j].row=a[i].column;
  b[j].column=a[i].row;
  b[j].value=a[i].value;
 }
 for(int k=0;k<=a[0].value;k++)
 {
    printf("%d  %d  %d\n",b[k].row,b[k].column,b[k].value);
 }
}