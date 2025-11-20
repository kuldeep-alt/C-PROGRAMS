#include<stdio.h>
void main()
{
	double n=0,num;
	
	do
	{
		printf("enter a number : ");
		scanf("%lf",&num);
		n=num+n;
	}
	while(num!=0.0);
	{
			printf("%.8lf",n);
		return 0;
    }

}
