#include<stdio.h>
int main()
{
  int graph[5][5] = {   { 0, 2, 0, 6, 0 },
                        { 2, 0, 3, 8, 5 },
                        { 0, 3, 0, 0, 7 },
                        { 6, 8, 0, 0, 9 },
                        { 0, 5, 7, 9, 0 } };
  int vis[5]={0,0,0,0,0};
  int parent[5];
  vis[0]=1;
  int l=100;
  int y=0,z=0;                                  
  for(int i=0;i<5;i++)
  {
     l=100;
     y=-1;
     z=-1;
     for(int j=0;j<5;j++)
     {
       //printf("inside the visited loop\n");
       if(vis[j]==1)
       {
         
         for(int k=0;k<5;k++)
         {
           //printf("Inside the min searching loop\n");
           if(graph[j][k]!=0 && vis[k]==0)
           {
            if(l>graph[j][k]){
             l=graph[j][k];
             y=j;
             z=k;
            }
            
           }
         }
       }
     }
     parent[z]=y;
     vis[z]=1;
  }
  for(int i=1;i<5;i++)
  {
    printf("%d -> %d = %d\n",parent[i],i,graph[parent[i]][i]);
  }
}