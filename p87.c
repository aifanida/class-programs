#include<stdio.h>
float add(float a,float b);
void main()
{
float a,b,c;
printf("enter the value for a and b\n");
scanf("%f%f",&a,&b);
c=add(a,b);
printf("addition of a and b=%f\n",c);
}
float add(float a,float b)
{
float c;
c=a+b;
return c;
}
