#include<stdio.h>
void merg(int arr[],int f,int m,int l)
{
    int s=m-f+1;
    int t=l-m;
    int srr[s];
    int trr[t];
    for(int i=0;i<s;i++)
    {
        srr[i]=arr[f+i];
    }
    for(int i=0;i<t;i++)
    {
        trr[i]=arr[m+1+i];
    }
    int sr=0,tr=0,fr=f;
    for(;sr<s && tr<t;)
    {
        if(srr[sr]<=trr[tr])
        {
            arr[fr]=srr[sr];
            sr++;
            fr++;
        }
        else{
            arr[fr]=trr[tr];
            tr++;
            fr++;
        }
    }
    while(sr<s)
    {
        arr[fr]=srr[sr];
        sr++;
        fr++;
    }
    while(tr<t)
    {
       arr[fr]=trr[tr];
       tr++;
       fr++;
    }
}
void mergsort(int arr[],int f,int l)
{
    if(f<l)
    {
        int m=f+(l-f)/2;
        mergsort(arr,f,m);
        mergsort(arr,m+1,l);
        merg(arr,f,m,l);
    }
}
int main()
{
    int k=0;
    printf("Enter the size of arr you want");
    scanf("%d",&k);
    int arr[k];
    printf("Enter the number into the array-->");
    for(int i=0;i<k;i++)
    {
     scanf("%d",&arr[i]);
    }
    mergsort(arr,0,k-1);
    for(int i=0;i<k;i++)
    {
        printf("%d ",arr[i]);
    }
}