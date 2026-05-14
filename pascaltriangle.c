#include<stdio.h>
int main()
{
  printf("Enter how many rows you want in the triangle");
  int k;
  scanf("%d",&k);
  int arr[k][k];
  arr[0][0]=1;
  int l,m;
  for(int i=1;i<k;i++)
  {
    l=0;m=l+1;
    arr[i][0]=1;
    for(int j=1;j<i;j++)
    {
     arr[i][j]=arr[i-1][l]+arr[i-1][m];
     l++;m++;
    }
    arr[i][i]=1;
  }
  for(int i=0;i<k;i++)
  {
    for(int j=0;j<k;j++)
    { 
      if(arr[i][j]!=0)
      printf("%d ",arr[i][j]);
    }
    printf("\n");
  }
}