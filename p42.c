#include<stdio.h>
void main()
{
int semester;
printf("enter the semester number:\n");
scanf("%d",&semester);
printf("the semester you selected is:");
switch(semester){
case 1:
printf("First");
break;
case 2:
printf("Second");
break;
case 3:
printf("Third");
break;
default:
printf("Invalid input");
break;
}
}

