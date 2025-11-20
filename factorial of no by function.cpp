#include<stdio.h>
int fact(int n);
int main()
{
	int facto,n;
	printf("enter any number(factorial): ");
	scanf("%d",&n);
	facto=fact(n);
	printf("factorial of %d = %d",n,facto);
	return 0;
}
int fact(int n)
{
	int f=1,i;
	for(i=1;i<=n;i++)
	{
		f=f*i;
	}
	return f;
}
