/*program to remove duplicate digits */
#include<stdio.h>
main()
{
	int n,d=0;
	printf("write number of digits : ");
	scanf("%d",&n);
	int a[n];
	for(int i=0;i<n;i++)
	{
		printf("write %d element : ",(i+1));
		scanf("%d",&a[i]);
		
	}
	printf("%d",a[0]);
	for(int i=1;i<n;i++)
	{
		for(int m =0;m<i;m++)
		{
			if(a[m]==a[i])
			{
				d=1;
			}
		}
		if(d==0)
		{
			printf("\n%d",a[i]);
			d=0;
			continue;
		}
		d=0;
	}
}
