#include<stdio.h>
#include<string.h>
#include<ctype.h>
void pool();
char a[1000],l[1000],j[10000];//global declarations
int v=0,h=1,m=0, i;
int main()
{
	scanf("%s",a);
	j[0]=tolower(a[0]);
	pool( ); 
	return 0;
}
void pool()
{

	for(int i=1;i<strlen(a);i++)
	{
		for(int k=0;k<i;k++)
		{
			if(a[k]==a[i])
			{
				l[v]=tolower(a[i]);
				v=v+1;
				m=1;
				break;
			}
		}
		if(m==0)
		{
			j[h]=tolower(a[i]);
			h=h+1;
			
		}
		m=0;
		
	}
	puts(j  );
	puts(l);
	if(strlen(l)==strlen(j))
	{
		printf("Second-Order Isogram");
	}
	else if(strlen(l)==0)
	{
		printf("First-Order Isogram");
	}
	else
	{
		printf("Non-Isogram");
	}
}

	

