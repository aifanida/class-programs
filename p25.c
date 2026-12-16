#include<stdio.h>
#include<math.h>
void main()
{
float x1,x2,y1,y2,dist,ans;
printf("enter the values for x1,y1,x2,y2\n");
scanf("%f%f%f%f",&x1,&y1,&x2,&y2);
dist=((x2-x1)*(x2-x1))+((y2-y1)*(y2-y1));
ans=sqrt(dist);
printf("distance between two points is:%f\n",ans);
}

