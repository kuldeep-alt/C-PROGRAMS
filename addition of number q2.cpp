/*program to read sum of digits in number*/
#include<stdio.h>
main()
{
	int num,q,r,i=1,sum=0;
	printf("write a number : ");
	scanf("%d",&num);
	while(num>=10)
	{
		q=num/10;
		r=num%10;
		sum=sum+r;
		num=q;
	}
	printf("%d",sum+num);
	
}
