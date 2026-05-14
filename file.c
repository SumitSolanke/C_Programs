#include<stdio.h>
void quicksort(int arr[],int l,int r)
{
    if(l<r)
    {
       int i=l,j=r,k=l;
       int t;
       for(;i<j;)
       {
         if(k==i)
         {
            if(arr[j]<arr[k])
            {
              t=arr[j];
              arr[j]=arr[k];
              arr[k]=t;
              k=j;
              i++;
            }
            else
            {
                j--;
            }
            continue;            
         }
         if(k==j)
         {
            if(arr[i]>arr[k])
            {
                t=arr[i];
                arr[i]=arr[k];
                arr[k]=t;
                k=i;
                j--;
            }
            else
            {
                i++;
            }
            continue;
         }
       }
       quicksort(arr,l,k-1);
       quicksort(arr,k+1,r);
    }
}
int main()
{
    printf("Enter the size of array-->");
    int k;
    scanf("%d",&k);
    int arr[k];
    printf("Enter the numbers into the array-->");
    for(int i=0;i<k;i++)
    {
        scanf("%d",&arr[i]);
    }
    quicksort(arr,0,k-1);
    for(int i=0;i<k;i++)
    {
        printf("%d ",arr[i]);
    }
}  