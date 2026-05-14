#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int top=-1;
int size=10;
char arr[10];
void push(char n)
{
 top++;
 if(top<10)
 {
  arr[top]=n;
 }
 else
{
 printf("stack is full");
 exit(0);
}
}
char pop()
{
 if(top>-1)
 {
   top--;
   //printf("stack%c\n",arr[top+1]);
   return arr[top+1];
 }

}
int prec(char a,char b)
{
 int m,n;
 char srr[8]={'{','(','[','/','*','%','+','-'} ;
 int arr[8]={5,5,5,3,3,3,2,2};
 for(int i=0;i<8;i++)
 {
  if(a==srr[i])
  {
   m=arr[i];
   break;
  }
 }
 for(int i=0;i<8;i++)
 {
  if(b==srr[i])
  {
   n=arr[i];
   break;
  }
 }
 return m-n;
}
int main()
{
 char exp[20],k='\0',t='\0';
 printf("enter the expression-->");
 scanf("%s",exp);
 strrev(exp);
 char arr[20];
 int z=0;
 printf("postfix expression is\n-->");
 int l=0;
 for(int i=0;exp[i]!='\0';i++)
 {
  if(exp[i]>='a' && exp[i]<='z')
  {
   arr[z]=exp[i];
   z++;
  }
  else if(exp[i]=='}' || exp[i]==']' || exp[i]==')')
  {
   push(exp[i]);
  }
  else if(exp[i]=='(')
  {
   for(;;)
   {
    k=pop();
    if(k==')')
    break;
    else
    {
     arr[z]=k;
     z++;
    } 
   }
  }
  else if(exp[i]=='[')
  {
   for(;;)
   {
    k=pop();
    if(k==']')
    break;
    else
    {
     arr[z]=k;
     z++; 
    }
   }
  }
  else if(exp[i]=='{')
  {
   for(;;)
   {
    k=pop();
    if(k=='}')
    break;
    else
    {
     arr[z]=k;
     z++;
    }
   }
  }
  else
  {
    sos:
    if(top!=-1)
    {
     k=pop();
     if(k=='}' || k==']' ||k==')')
     {
      push(k);
      push(exp[i]);
      continue;
     }
     l=prec(exp[i],k);
    }
    else
    {
     push(exp[i]);
     continue;
    }
    //printf("%d value of l\n",l);
    if(l>0)
    {
      
      push(k);
      push(exp[i]);
    }
    else if(l<=0) 
    {     
     arr[z]=k;
     z++;
     goto sos;
     push(exp[i]);
    }   
  }
 }
// printf("asdfd\n");
 if(top!=-1)
 {
  for(;;)
  {
   k= pop();
   arr[z]=k;
   z++;
   if(top==-1)
   break;
  }
 }
 strrev(arr);
 printf("%s ",arr);
}