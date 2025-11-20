/*print array elements in descending order*/
#include<stdio.h>
main()
{
	int n;
	printf("enter length of array : ");
	scanf("%d",&n);
	int a[n];
	for(int m=0;m<n;m++)
	{
		printf("enter %d element : ",m+1);
		scanf("%d",&a[m]);
	}
	printf("decending order are : \n");
	for(int m=0;m<n;m++)
	{
		for(int r=m+1;r<n;r++)
		{
			if(a[m]>a[r])
			{
				int str1=a[r];
				int str2=a[m];
				a[m]=a[r];
				a[r]=str2;
				
			}
		}
		printf("%d\t",a[m]);
	}
}
