#include<stdio.h>
int checkme(int n , int l);
int main()
{
	int n,l,prime;
	printf("enter 1st value of interval : ");
	scanf("%d",&n);
	printf("enter last value of interval : ");
	scanf("%d",&l);
	prime=checkme(n,l);
	return 0;
}
int checkme(int k,int l)
{
	int i,q,c=1,m=0,a[100];
	for(i=k;i<=l;i++)
	{
		for(q=2;q<i;q++)
		{
			if(i%q==0)
			{
				
				c=0;
				break;
			}	
		}
		if((c==1)||(i==2))
		{
			
			a[m]=i;
			printf("%d\n",a[m]);
			m=m+1;
		}
		c=1;	
	}
	
	return 0;
}
