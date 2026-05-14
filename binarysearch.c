#include<stdio.h>
int main()
{
    int arr[5];
    printf("enter the number into the array");
    for(int i=0;i<5;i++)
    {
        scanf("%d",&arr[i]);
    }
    int k;
    printf("enter number to search");
    scanf("%d",&k);
    int start,end,mid;
    start=0;
    end=4;
    mid=(start+end)/2;
    int flag=0;
    for(;start<=end;mid=(start+end)/2)
    { 
      if(arr[mid]==k)
      {
        flag=1;
        printf("number found at %d",mid);
        break;
      }
      else if(k<arr[mid])
      {
        end=mid-1;
      }
      else if(k>arr[mid])
      {
        start=mid+1;
      }
    }
    if(flag==0)
    {
        printf("element not found");
    }
}