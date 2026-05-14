#include<stdio.h>
#include<stdlib.h>
int main()
{
    int **arr,t=0;
    arr=(int **)malloc(4*sizeof(int *));
    for(int i=0;i<4;i++)
    {
       *(arr+i)=(int*)malloc((i+1)*sizeof(int));
       for(int j=0;j<4;j++)
       {
        *(*(arr+i)+j)=t;
        t++;
        printf("%u\n",*(*(arr+i)+j));
       }
    }
}