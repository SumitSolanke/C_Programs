#include<stdio.h>
#include<stdbool.h>
#include<string.h>
bool matching(char *s);
int main()
{
    char s[20];
    printf("entre the string-->");
    scanf("%s",&s);
    bool j=matching(s);
    if(j==1)
    {
        printf("matching is valid");
    }
    else
        printf("matcing is not valid");
}
bool matching(char *s)
{
   int i=0,j=0,k=strlen(s);
   int arr[k];
   for(int t=0;t<k;t++)
   {
     if(*(s+t)=='{')
     {
        arr[i]=1;
        i++;
     }
     else if(*(s+t)=='[')
     {
        arr[i]=2;
        i++;
     }
      else if(*(s+t)=='(')
     {
        arr[i]=3;
        i++;
     }
     else if(*(s+t)=='}')
     {
        if( i-1>=0 && arr[i-1]==1)
        {
            arr[i-1]=0;
            i--;
        }
        else 
        {
            arr[i]=-1;
            i++;
        }
     }   
     else if(*(s+t)==']')
     {
        if(i-1>=0 && arr[i-1]==2)
        {
            arr[i-1]=0;
            i--;
        }
        else 
        {
            arr[i]=-2;
            i++;
        }
     }
     else if(*(s+t)==')')
     {
        if(i-1>=0 && arr[i-1]==3)
        {
            arr[i-1]=0;
            i--;
        }
        else 
        {
            arr[i]=-3;
            i++;
        }
     }
   }
   for(int t=0;t<i;t++)
   {
    if(arr[t]!=0)
    return false;
   }
   return true;
}