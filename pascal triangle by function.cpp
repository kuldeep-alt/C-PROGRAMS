#include <stdio.h>
int pascal(int n);
int main()
{
	int n;
	printf("write a number : ");
	scanf("%d",&n);
	pascal(n);
}
int pascal(int n)
{
	int row,space,k,fac=1,c,d,star;
	for(row=0;row<n;row++)
	{
		for(space=1;space<=(n-(row+1));space++)
		{
			printf(" ");
		}
		for(star=0;star<=(row);star++)
		{
			if(star==0 || star==row)
			{
				printf("1");
				printf(" ");
				continue;
			}
			for(k=1;k<=row;k++)
			{
				fac=fac*k;
				if (k==(star))
				{
					d=fac;
				}
				if(k==(row-(star)))
				{
					c=fac;
				}
			}
			printf("%d",(fac/(d*c)));
			printf(" ");
			fac=1;
		
		}
		printf("\n");
	}
	return 0;
}
