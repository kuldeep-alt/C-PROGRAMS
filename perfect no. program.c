/*program to find perfect number and perfect*/
#include<stdio.h>
void main( )
{
	int n,i,perf=0;
	printf("write any number = ");
	scanf("%d",&n);
	for(i=1;i<n;i++)
	{
		if(n%i==0)
		{
		perf=perf+i;
	    }
	}
	if(perf==n)
	{
		printf("given no is perfect");
	}
	else
	{
		printf("gievn no is not perfect");
	}
}
