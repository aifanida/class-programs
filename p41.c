#include<stdio.h>
void main()
{
int marks;
printf("enter the marks\n");
scanf("%d",&marks);
if(marks>90)
{
printf("Distinction");
}
else if(marks>80)
{
printf("First Class");
}
else if(marks>70)
{
printf("Second Class");
}
else if(marks>60)
{
printf("Third Class");
}
else if(marks>50)
{
printf("Pass");
}
else
{
printf("Fail");
}
}
