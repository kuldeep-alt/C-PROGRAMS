/*program to return 1 if prime othewise 0*/
#include<stdio.h>
int prime(int n);
int main()
{
	int store,n;
	printf("enter number : ");
	scanf("%d",&n);
	store=prime(n);
	printf("%d",store);
	return 0;
}
int prime(int l )
{
	int k,v;
	for(k=2;k<l;k++)
	{
		if((l%2==0) && (l!=2))
		{
			return 0;
		}
		
	}
	return 1;
}
