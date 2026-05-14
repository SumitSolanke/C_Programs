#include<stdio.h>
int main()
{
  printf("how long array you want-->");
  int k;
  scanf("%d",&k);
  int arr[k];
  int l;
  printf("enter the numbers in the array");
  for(l=0;l<k;l++)
  {
   scanf("%d",&arr[l]);
  }
  int m;
  printf("enter the target number-->");
  scanf("%d",&m);
  for(l=0;l<k;l++)
  {
    for(int t=l+1;t<k;t++)
    {
      if(arr[l]+arr[t]==m)
      {
        printf("%d %d\n",arr[l],arr[t]);
      }
    }
  }
}