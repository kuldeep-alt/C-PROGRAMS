#include<stdio.h>
void display( );
int main( )
{
	display();
	display();
	return 0;
}
void display( )
{
	static int c=1;
	c=c+5;
	printf("%d ",c);
}
//with static output is 6 11
//without static output is 6 6
