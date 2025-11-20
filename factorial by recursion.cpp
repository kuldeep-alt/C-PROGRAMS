/*program of recursion to find fac of number*/
#include<stdio.h>
int fac(int n);
int main()
{
	int store,n;
	printf("enter number : ");
	scanf("%d",&n);
	store=fac(n);
	printf("%d",store);
	return 0;
}
int fac(int l )
{
	if(l!=1)
	{
		return l*fac(l-1);
	}
	else
	{
		return l;
	}

}
