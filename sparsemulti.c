#include<stdio.h>
struct matrix
{
   int row;
   int column;
   int value;  
};
int main()
{
 struct matrix a[50],b[50],c[50],d[50];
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
 printf("product of two matrix is-->\n");
 int arr1[15],srr1[15];
 for(int i=0;i<=a[0].row;i++)
 {
    arr1[i]=0;
 }
 for(int i=1;i<=a[0].value;i++)
 {
    arr1[a[i].row]++;
 }
 srr1[0]=1;
 for(int i=1;i<=a[0].column;i++)
 {
  srr1[i]=srr1[i-1]+arr1[i-1];
 }
 int arr2[15],srr2[15];
 for(int i=0;i<=b[0].column;i++)
 {
    arr2[i]=0;
 }
 for(int i=1;i<=b[0].value;i++)
 {
    arr2[b[i].column]++;
 }
 srr2[0]=1;
 for(int i=1;i<=b[0].column;i++)
 {
  srr2[i]=srr2[i-1]+arr2[i-1];
 }
 c[0].column=b[0].row;
 c[0].row=b[0].column;
 c[0].value=b[0].value;
 int q;
 for(int i=1;i<=a[0].value;i++)
 {
  q=srr2[b[i].column]++;
  c[q].row=b[i].column;
  c[q].column=b[i].row;
  c[q].value=b[i].value;
 }
 for(int i=b[0].column-1;i>0;i--)
 srr2[i]=srr2[i-1];
 srr2[0]=1;               
 int l=1,j=0,t,tempsum=0;
 for(j=0;j<a[0].row;j++)
 {
    for(t=0;t<c[0].row;t++) 
    { 
      tempsum=0;     
       for(int i=srr1[j];i<srr1[j+1];i++)
       {  
         for(int n=srr2[t];n<srr2[t+1];n++)
         {  
          if(a[i].column==c[n].column)
          {
            tempsum=tempsum+(a[i].value*c[n].value);
          } 
         } 
       }  
       d[l].row=j;
       d[l].column=t;
       d[l].value=tempsum;
       l++;
    }
 }
 d[0].row=a[0].row;
 d[0].column=c[0].row;
 d[0].value=l-1;
  for(int p=0;p<=d[0].value;p++)
 {
    printf("%d  %d  %d\n",d[p].row,d[p].column,d[p].value);
 }
}