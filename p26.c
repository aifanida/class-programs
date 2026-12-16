#include<stdio.h>
void main()
{
float sub1,sub2,sub3,sub4,sub5,total,average,percentage;
printf("enter the marks of five subjects\n");
scanf("%f%f%f%f%f",&sub1,&sub2,&sub3,&sub4,&sub5);
total=sub1+sub2+sub3+sub4+sub5;
average=total/5;
percentage=(total/500)*100;
printf("total marks is:%f\n",total);
printf("average marks is:%f\n",average);
printf("percentage is:%f\n",percentage);
}

