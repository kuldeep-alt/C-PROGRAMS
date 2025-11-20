/*program to find pallendrom value and print*/
#include<stdio.h>
void main( )
{
	int rev=0,r,num,t;
	printf("write any number = ");
	scanf("%d",&num);
	t=num;
	while(num!=0)
	{
		r=num%10;
		num=num/10;
		rev=rev*10+r;
	}
	if(rev==t)
	{
		printf("given number is pallindrom");
	}
	else
	{
		printf("given numeber is not pallindrom");
	}
}
