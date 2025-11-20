/*que B04*/
#include<stdio.h>
int i,c=0,y=1,d,k,m,l=0,h,b=0,max,lo=0,ve=0;//global declarations
int dead(int n);
int main()
{
	int n ;
	printf("enter the limit : ");
	scanf("%d",&n);
    dead(n);
	return 0;
}
int dead(int n)
{
	int a[n],a1[n];
	h=n;
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	d=a[0];
	max=a[0];
	for(i=1;i<n;i++)
	{
		if(a[0]<a[i])
		{
			max=a[i];
			a[0]=a[i];
		}	
	}
	n=max;
	if(h>n)
	{
		n=h;
	}
	a[0]=d;
	for(i=0;i<n;i++)
	{
		for(k=0;k<h;k++)
		{
			if((i+1)==a[k])
			{
				b=1;
			}
		}
		if(b==0)
		{
			printf("missing %d\n",i+1);
			lo=1;
		}
		b=0;
		if(i<h)
		{	
			for(m=0;m<h;m++)
			{
				if(a[i]==a[m])
				{
					c=c+1;
				}
			}
			if(c>1)
			{
				if(l!=0)
				{
					for(k=0;k<h;k++)
					{
						if(a[i]==a1[k])
						{
							c=0;
						}
					}
				}
				if(c>1)
				{
					printf("duplicate %d(%d times)\n",a[i],c);
					a1[l]=a[i];
					l=l+1;
					ve=1;
				}
			}
		}
		c=0;	
	}
	if((lo==0)&&(ve==0))
	{
		printf("nothing bad");
	}
	return 0;	
}

