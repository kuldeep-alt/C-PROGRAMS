#include<stdio.h>
main()
{
	int a=11,c;
	c=  ++a + ++a +a++ + a++ + ++a;
	printf("%d\n",c);
	printf("%d",a);
}
