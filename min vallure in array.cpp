/*program to read kth smallest element*/
#include<stdio.h>
main()
{
	int i,n,c=0,min;
	printf("length of array : ");
	scanf("%d",&n);
	printf("\n");
	int k[n];
	for(i=0;i<n;i++)
	{
		printf("write %d element : ",i+1);
		scanf("%d",&k[i]);
	}
	min=k[0];
	for(i=0;i<n;i++)
	{	
		if(k[i]>k[i+1])
		{
			c=i+2;
			min=k[i+1];
		}

		
	}
	printf("so %dth element is smallest = %d",c,min);
}
