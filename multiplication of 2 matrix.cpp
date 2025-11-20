/*read multiplication of two matrix*/
#include<stdio.h>
main()
{
	int r1,r2,c1,c2,sum=0;
	printf("\twarning : column of 1st matrix must be equal to row of 2nd matrix\n");
	printf("enter row & column  of matrx 1 : ");
	scanf("%d %d",&r1,&c1);
	printf("\n");
	printf("enter row & column  of matrx 2 : ");
	scanf("%d %d",&r2,&c2);
	int a[r1][c1],b[r2][c2];
	printf("matrix 1 :\n");
	for(int m=0;m<r1;m++)
	{
		for(int t=0;t<c1;t++)
			{
				printf("enter %d row %d column element = ",m+1,t+1);
				scanf("%d",&a[m][t]);
			}
	}
	printf("matrix 2 :\n");
	for(int m=0;m<r2;m++)
	{
		for(int t=0;t<c2;t++)
			{
				printf("enter %d row %d column element = ",m+1,t+1);
				scanf("%d",&b[m][t]);
			}
	}
	printf("multiplication of matrix 1 & 2 :\n");
	for(int m=0;m<r1;m++)
	{
		for(int r=0;r<c2;r++)
		{	
			sum=0;
			for(int x=0;x<r2;x++)
			{
				 sum=(a[m][x]*b[x][r])+sum;
			}
			printf("%d\t",sum);
		}
		printf("\n");
	}
}
