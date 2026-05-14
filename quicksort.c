#include<stdio.h>
void quicksort(int arr[],int f,int l)
{
    if(f<l)
    {
        int a=arr[f],t=0;
        int left=f;
        int right=l;
        int pivot=f;
       
        for(; left!=right ;)
        {
            if(pivot==left)
            {
                if(arr[right]<arr[pivot])
                {
                   t=arr[right];
                   arr[right]=arr[pivot];
                   arr[pivot]=t;
                   pivot=right;
                   left++;
                   continue;
                }
                right--;
            } 
            else if(pivot==right)
            {    
                if(arr[left]>arr[pivot])
                {
                   t=arr[left];
                   arr[left]=arr[pivot];
                   arr[pivot]=t;
                   pivot=left;
                   right--;
                   continue;
                }
                left++;
            }      
        }
        quicksort(arr,f,pivot-1);
        quicksort(arr,pivot+1,l);
    }
    return;
}
int main()
{
   int k=0;
   printf("Enter the size of array-->");
   scanf("%d",&k);
   int arr[k];
   printf("Enter the numbers in the array-->");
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