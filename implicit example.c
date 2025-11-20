/*implicit conversion c==d d==f  */
#include<stdio.h>
int main()
{
	int i=1;
	char c='a';
	i=i+c;
	printf("%d",i);
	float z=i+2.0;
	printf("\n%f",z);
}
