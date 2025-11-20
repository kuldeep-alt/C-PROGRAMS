/*Program to read HCF*/
#include<stdio.h>
main()
{
	int n1,n2,r=1;
	printf("write number's 1 & 2 respectively(n2 should greater than n1) : ");
	scanf("%d %d",&n1,&n2);
	while(r>0)
	{
		r=n2%n1;
		if (r==0)
		{
			break;
		}
		else
		{
			n1=r;
			n2=n2-r;
		}
	}
	printf("HCF = %d",n1);
}
