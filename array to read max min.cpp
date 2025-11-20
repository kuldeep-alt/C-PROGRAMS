#include<stdio.h>
main()
{
	int i,n,max,min;
	printf("how many elements need : ");
	scanf("%d",&n);
	int a[n];
	for(i=0;i<n;i++)
	{
		printf("enter %d : ",i+1);
		scanf("%d",&a[i]);
	}
	min=a[0];
	max=a[0];
	for(i=1;i<n;i++)
	{
		if(max<a[i])
		{
			max=a[i];
		}
		if(min>a[i])
		{
			min=a[i];
		}
	}
	printf("maximum value = %d\n",max);
	printf("min value = %d\n",min);
}
