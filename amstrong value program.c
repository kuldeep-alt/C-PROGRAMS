/*program to find amstrong number and print*/
#include<stdio.h>
void main()
{
	int ams=0,r,num,t;
	printf("write any number = ");
	scanf("%d",&num);
	t=num;
	while(num!=0)
	{
		r=num%10;
		num=num/10;
		ams=ams+r*r*r;
	}
	if(ams==t)
	{
		printf("given nymber is amstrong");
	}
	else
	{
		printf("given number is not amstrong");
	}
}
