#include<stdio.h>
#include<stdbool.h>
bool check(int arr[4][4],int row ,int col)
{
  printf("inside the check %d\n",col);
  for(int i=0;i<4;i++)
  {
    if(arr[row][i]==1 && i!=col)
    return false;
    if(arr[i][col]==1 && i!=row)
    return false;
  }
  for(int i=1;i<4;i++)
  {
    if(row+i<4 && col+i<4 && arr[row+i][col+i]==1)
    {
      return false;
    }
    if(row-i>=0 && col+i<4 && arr[row-i][col+i]==1)
    {
      return false;
    }
    if(row+i<4 && col-i>=0 && arr[row+i][col-i]==1)
    {
      return false;
    }
    if(row-i>=0 && col-i>=0 && arr[row-i][col-i]==1)
    {
      return false;
    }
  }
  return true;
}
bool funset(int arr[4][4],int row)
{
  printf("inside the funset %d \n",row);
  if(row<4)
  {
  int i=0;
   for(;;)
   {
     arr[row][i]=1;
     if(check(arr,row,i))
     {
      if(row+1<4){
         bool k=funset(arr,row+1);
      if(k==false)
      {
        arr[row][i]=0;
        i++;
        if(i>=4)
        {
          return false;
        }
      continue;
      }
      else
      {
        return true;
      }
      }
      else
      {
        return true;
      }
     }
     else{
      arr[row][i]=0;
      i++;
      if(i>=4)
      {
        return false;
      }
      continue;
     }
   }
  }
  return true;
}
int main()
{
  int arr[4][4];
  for(int i=0;i<4;i++)
  {
    for(int j=0;j<4;j++)
    {
      arr[i][j]=0;
    }
  }
  funset(arr,0);
  for(int i=0;i<4;i++)
  {
    for(int j=0;j<4;j++)
    {
      printf("%d ",arr[i][j]);
    }
    printf("\n");
  }
}