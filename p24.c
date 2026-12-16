#include<stdio.h>
void main()
{ 
float fahr,cel;
printf("enter the value for temperature in celsius\n");
scanf("%f",&cel);
fahr=(cel*9/5)+32;
printf("temperature in fahrenheit is:%f\n",fahr);
}

