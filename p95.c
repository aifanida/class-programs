#include<stdio.h>
int main()
{
float a,b,c;
printf("enter the lengths of three sides of the triangle:\n");
scanf("%f%f%f",&a,&b,&c);
if(a==b&&b==c)
{
printf("the triangle is Equilateral\n");
}
else if(a!=b&&b!=c&&c!=a)
{
printf("The triangle is Scalene\n");
}
else
{
printf("the triangle is Isosceles\n");
}
return 0;
}
