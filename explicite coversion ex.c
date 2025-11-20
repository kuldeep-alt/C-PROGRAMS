#include<stdio.h>
main()
{
	float z=9.0;int c=9;char v='a';
	v=v+c;
	printf("%d %c",v,v);
	z=c+z;
	printf("\n%d %f",z,z);
	v=z+v;
	printf("\n%c",v);
	
}
