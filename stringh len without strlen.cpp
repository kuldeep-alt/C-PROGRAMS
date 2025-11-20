#include<stdio.h>
main()
{
	char a[100]="VIT ",b[]="is awesome";
	int i,l,f=0;
	for(i=0;a[i]!='\0';i++)
	{
	}
	for(l=0;b[l]!='\0';l++)
	{
	}

	for(l=0;b[l]!='\0';l++,i++)
	{
		a[i]=b[l];
	}
	a[i]='\0';
		
	puts(a);
}
