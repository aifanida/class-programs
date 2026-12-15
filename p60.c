#include<stdio.h>
int main()
{
int i=1,fact=1,n;
printf("enter the number\n");
scanf("%d",&n);
for(i=1;i<=n;)
{
fact=fact*i;
i++;
}
printf("factorial is=%d\n",fact);
return 0;
}

