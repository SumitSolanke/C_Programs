#include<stdio.h>
void heapi(int arr[],int i)
{
  printf("inside the heapify\n");
  
  int k=(i-1)/2;

  int temp=0;
  if(k>=0)
  {
    if(arr[k]<arr[i])
    {
      temp=arr[i];
      arr[i]=arr[k];
      arr[k]=temp;
      heapi(arr,k);
    }
    
  }
}
void heapd(int arr[],int i,int n)
{
  printf("inside the delete");
  
  if(n>0)
  {
    int l=i*2+1;
    int r=i*2+2;
    int temp;
    if(l<n && arr[i]<arr[l])
    { 
      temp=arr[i];
      arr[i]=arr[l];
      arr[l]=temp;
      heapd(arr,i,n);
    }
    
    if(r<n && arr[i]<arr[r])
    {
      temp=arr[i];
      arr[i]=arr[r];
      arr[r]=temp;
      heapd(arr,i,n);
    }
  }
}
void push(int arr[],int num,int *n)
{
  printf("inside the push");
  arr[*n]=num;
  (*n)++;
  heapi(arr,*n-1);
}
void delete(int arr[],int k,int* n )
{
  printf("inside the delete");
  int i=0;
 for( i=0;i<*n;i++)
 {
   if(arr[i]==k)
   break;
 }
 arr[i]=arr[*n-1];
 *n=*n-1;
 heapd(arr,i,*n);
}
int main()
{
   int arr[10];
   int l=0;
   int k=0;
   int n=0;
   printf("Enter the number you want to enter-->");
   scanf("%d",&k);
   for(int i=0;i<k;i++)
   {
     scanf("%d",&l);
     push(arr,l,&n);
   }
   printf("enter the number you want to delete-->");
   scanf("%d",&l);
   delete(arr,l,&n);
   for(int i=0;i<5;i++)
   {
      printf("%d ",arr[i]);
   }

}