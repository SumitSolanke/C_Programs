#include<stdio.h>
void quicksort(int arr[],int low,int high)
{
  if(low<high)
  {
    int i=low;
    int j=high;
    int k=low;
    int temp=0;
    for(;i!=j;)
    {
      if(k==i)
      {
        if(arr[k]>arr[j])
        {
          temp=arr[k];
          arr[k]=arr[j];
          arr[j]=temp;
          k=j;
          i++;
        }
        else
         j--;
      }
      else if(k==j)
      {
        if(arr[k]<arr[i])
        {
          temp=arr[k];
          arr[k]=arr[i];
          arr[i]=temp;
          k=i;
          j--;
        }
        else
        i++;
      }
    }
    quicksort(arr,low,k-1);
    quicksort(arr,k+1,high);
  }
}
int main()
{
  printf("enter the array-->");
  int arr[5];
  for(int i=0;i<5;i++)
  {
    scanf("%d",&arr[i]);
  }
  quicksort(arr,0,4);
  for(int i=0;i<5;i++)
  {
    printf("%d ",arr[i]); 
  }
}