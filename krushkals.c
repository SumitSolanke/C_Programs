#include<stdio.h>
int par(int parent[],int node)
{
  if(parent[node]==node)
  {
    return parent[node];
  }
  else{
    parent[node]=par(parent,parent[node]);
    return parent[node];
  }
}
void unio(int parent[],int rank[],int a,int b)
{
  a=par(parent,a);
  b=par(parent,b);
  if(rank[a]>rank[b])
  {
    parent[b]=a;
  }
  else if(rank[b]>rank[a])
  {
    parent[a]=b;
  }
  else
  {
    parent[a]=b;
    rank[b]++;
  }
}
int main()
{
  int graph[5][5] = {   { 0, 2, 0, 6, 0 },
                        { 2, 0, 3, 8, 5 },
                        { 0, 3, 0, 0, 7 },
                        { 6, 8, 0, 0, 9 },
                        { 0, 5, 7, 9, 0 } };
  int parent[5];
  for(int i=0;i<5;i++)
  {
    parent[i]=i;
  }
  int rank[5];
  for(int i=0;i<5;i++)
  {
    rank[i]=0;
  }
  int k=0;
  for(int i=0;i<5;i++)
  {
    for(int j=0;j<5;j++)
    {
      if(graph[i][j]!=0)
      {
        k++;
      }
    }
  }
  k=k/2;
  int arr[k][3];
  int t=k;
  k=0;
  for(int i=0;i<5;i++)
  {
    for(int j=i+1;j<5;j++)
    {
      if(graph[i][j]!=0)
      {
        arr[k][0]=i;
        arr[k][1]=j;
        arr[k][2]=graph[i][j];
        k++;
      }
    }
  }
  int temp;
  for(int i=0;i<t;i++)
  {
    for(int j=i+1;j<t;j++)
    {
       if(arr[j][2]<arr[i][2])
       {
        for(int g=0;g<3;g++)
        {
         temp=arr[j][g];
         arr[j][g]=arr[i][g];
         arr[i][g]=temp;
        } 
       }
    }
  }
  int u,v;
  for(int i=0;i<t;i++)
  {
     u=par(parent,arr[i][0]);
     v=par(parent,arr[i][1]);
     if(u!=v)
     {
      unio(parent,rank,u,v);
      printf("%d %d %d\n",arr[i][0],arr[i][1],arr[i][2]);
     }
  }   
}
