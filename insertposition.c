#include<stdio.h>
int main()
{
    printf("enter how many number you want in array-->");
    int k;
    scanf("%d",&k);
    int arr[k];
    printf("enter numbers into the array-->");
    for(int i=0;i<k;i++)
    {
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<k;i++)
    {
        for(int j=i+1;j<k;j++)
        {
            if(arr[i]>arr[j])
            {
                int temp=arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
            }
        }
    }
    int start,end,mid;
    start=0;
    end=k-1;
    mid=(start+end)/2;
    printf("which number you to search-->");
    int p;
    scanf("%d",&p);
    for(;start<=end;mid=(start+end)/2)
    {
        if(arr[mid]==p)
        {
            printf("number found at %d",mid);
            break;
        }
        else if(start==end)
        {
           if(p>arr[end])
           printf("number should be inserted at %d",end+1);
           else
           printf("number should be inserted at %d",end); 
           break;
        }
        else if(arr[mid]>p)
        {
           end =mid-1;
        }
        else if(arr[mid]<p)
        {
           start=mid+1;
        }
        
    }
}