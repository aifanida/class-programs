#include<stdio.h>
void main()
{
int sec,h,m,s;
printf("enter the value for sec\n");
scanf("%d",&sec);
h=sec/3600;
m=(sec-(3600*h))/60;
s=(sec-(3600*h)-(m*60));
printf("time is hour=%d, minute= %d, seconds= %d\n",h,m,s);
}
