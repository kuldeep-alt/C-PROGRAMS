/*program to read two matrix addition*/
#include<stdio.h>
main()
{
	int fi,sec;
	printf("write the dimension of matrix : ");
	scanf("%d%d",&fi,&sec);
	int a[fi][sec],b[fi][sec],res[fi][sec];
	for(int i=0;i<fi;i++)
	{
		for(int c=0;c<sec;c++)
		{
			printf("enter %d%d element",(i+1),(c+1));
			scanf("%d",&a[i][c]);
		}
	}
	//for b matrix
	for(int i=0;i<fi;i++)
	{
		for(int c=0;c<sec;c++)
		{
			printf("enter %d%d element",(i+1),(c+1));
			scanf("%d",&b[i][c]);
		}
	}
	//addition of matrix
	for(int i=0;i<fi;i++)
	{
		for(int c=0;c<sec;c++)
		{
			res[i][c]=a[i][c]+b[i][c];
			printf("%d\t",res[i][c]);
			if (c==(sec-1))
			{
				printf("\n");
			}
			
			
		}
	}
}
