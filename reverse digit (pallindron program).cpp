
/*program to read pallindron number */
#include<stdio.h>
#include<math.h>
main()
{
	int sum=0,digit,q,r,i,num,mul,b,c,d;
	printf("enter a number : ");
	scanf("%d",&num);
	printf("how many digits number have :");
	scanf("%d",&digit);
	b=num;
	d=b;
	mul=pow(10,(digit-1));
	c=mul;
	for(i=1;i<digit;i++)
	{
		q=num/10;
		r=(num)%10;
		sum=(r*mul)+sum;
		num=q;
		mul=mul/10;
	}
	b=b/c;
	if((sum+b)==d)
	{
		printf("program is pallindron\n");
	}
	else
	{
		printf("not pallindron\n");
	}
	printf("reverse digit = %d",sum+b);
	
}
