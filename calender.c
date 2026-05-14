#include<stdio.h>
int main()
{
 int year,k,i,month,num,l=0,m=0,n,p,j,a,b,c;
 int day ,d[12];
 printf("enter the year and month ");
 scanf("%d%d",&year,&month);
 k=(year-1)/4 ;
 i=(k+year-2)%7;
 printf("%d",i);
 if(year%4==0)
 {
  d[1]=29;
 }
 else
 {
  d[1]=28; 
 }
 d[0]=d[2]=d[4]=d[6]=d[7]=d[9]=d[11]=31;
 d[3]=d[5]=d[8]=d[10]=30;
 for(num=0;num<month-1;num++)
 { 
  l=l+d[num];
 }
 p=(l+i);
 m = p % 7;
 printf("\n%d\n",m);
 printf("mon. Tue. wed. thr. fri. sat. sun  \n");           
 
 for(j=0;j<(m+d[month]);j++)
 {
   if(j< m)
   {
    printf("     ");
   }
   if(j>=m)
   {
    if((j-m+1)<10)
   {
    printf("  %d  ",j-m+1);
   }
   else if((j-m+1)>=10)
   {
    printf(" %d  ",j-m+1);
   }
   if((j+1)%7==0)
   {
    printf("\n");
   }
  }
 }
}