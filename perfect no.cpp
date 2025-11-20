/*program to read perfect number*/
#include<stdio.h>
main()
{
	int n1,n2,q=0,res=0,sec=0,v;
	printf("write number 1 and nimber 2 : ");
	scanf("%d %d",&n1,&n2);
	while((n1!=0&&n2!=0))
	{
		if((n1%2==0)&&(n2%2==0))
		{
			res+=1;
			n1=n1/2;
			n2=n2/2;
		}
		else if((n1%3==0)&&(n2%3==0))
		{
			sec+=1;
			n1=n1/3;
			n2=n2/3;
		}
		else
		{
			n1=0;
			n2=0;
		}
	}
	if(res==0&&sec==0)
	{
		printf("1");
	}
	else if(res!=0&&sec!=0)
	{
		printf("%d",((res*2)*(sec*3)));
	}
	else if(res!=0&&sec==0)
	{
		printf("%d",(res*2));
	}
	else 
	{
		printf("%d",(sec*3));
	}
		
	
}
