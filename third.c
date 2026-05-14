#include<stdio.h>
int romanToInt(char* s);
int main()
{
 char arr[15];
 printf("enter the number in the array(roman)");
 scanf("%s",arr);
 int t=romanToInt(arr);
 printf("%d",t);

}
int romanToInt(char * s){
int  arr[15],sum=0,k;  
for( k=0;*(s+k)!='\0';k++)
{
 switch(*(s+k)){
 case 'M':
   arr[k]=1000;
   break;
 case 'D':
   arr[k]=500;
   break;
 case 'C':
   arr[k]=100;
   break;
 case 'L':
   arr[k]=50;
   break;
 case 'X':
   arr[k]=10;
   break;
 case 'V':
   arr[k]=5;
   break;
 case 'I':
   arr[k]=1;
   break;
 }
} 
 for(int t=0;t<k;t++){
   
  if(arr[t]<arr[t+1] && t!=(k-1)){
    sum=sum-arr[t];
  }
  else
  {
   sum=sum+arr[t];
  } 
 }
  return sum;
}