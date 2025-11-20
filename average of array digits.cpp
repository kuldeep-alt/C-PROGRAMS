/*program to read average of array*/
#include<stdio.h>
main()
{
	int i,num;float sum=0.0;
	printf("how many digits need to store : ");
	scanf("%d",&num);
	int a[num];
	for(i=0;i<num;i++)
	{
		printf("enter %d digit = ",i+1);
		scanf("%d",&a[i]);
		sum=sum+a[i];
	}
	printf("so sum = %.1f , total digits = %d \n average = %.2f",sum,num,(sum/num));
	
}
