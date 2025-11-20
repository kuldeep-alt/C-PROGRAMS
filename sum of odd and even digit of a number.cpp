/*program to rean sun of odd and even digits seperately of a number*/
#include<stdio.h>
main()
{
	int num,q,r,odd=0,even=0,rev,i;
	printf("enter a number : ");
	scanf("%d",&num);
	while(num>0)
	{
		q=num/10;
		r=num%10;
		num=q;
		if(r%2==0)
		{
			even=even+r;
		}
		else
		{
			odd=odd+r;
		}
	}
	printf("sum of odd number = %d\n",odd);
	printf("sum of even number = %d",even);
}
