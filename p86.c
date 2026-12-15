#include<stdio.h>
#include<string.h>
int main()
{
char str1[50],str2[50];
printf("enter the string in lower case letters\n");
scanf("%s",str1);
printf("the string in upper case letters is=%s\n",strupr(str1));
printf("enter the string in upper case letters\n");
scanf("%s",str2);
printf("the string in lower case letters is=%s\n",strlwr(str2));
return 0;
}

