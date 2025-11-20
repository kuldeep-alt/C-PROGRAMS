/*program to read perfect number */
#include<stdio.h>
main()
{
	int num,c=2,fc=1;
	printf("write  a number : ");
	scanf("%d",&num);
	while(c<num)
	{
		if(num%c==0)
		{
			fc=fc+c;
		}
		c=c+1;
	}
	if(fc==num)
	{
		printf("perfect number");
	}
	else
	{
		printf("not perfect number");
	}
}
