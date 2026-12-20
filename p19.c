#include<stdio.h>
void main()
{ 
int p,t,r,si;
printf("enter the values for principle amount,time,rate of interest\n");
scanf("%d%d%d",&p,&t,&r);
si=(p*t*r)/100;
printf("the simple interest value is:%d\n",si);
}

