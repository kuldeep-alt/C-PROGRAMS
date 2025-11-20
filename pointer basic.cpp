#include<stdio.h>
int main()
{
	int *pc,c=22;
	//...
	printf("address of pc : %d\n",&c);
	printf("value of pc :%d\n\n",c); //22
	//...
	pc=&c;
	printf("address of pc : %d\n",&pc);
	printf("value of pc :%d\n\n",*pc);  //22
	//...
	c=11;
	printf("address of pc : %d\n",pc);
	printf("value of pc :%d\n\n",*pc);//11
	//...
	*pc=2;
	printf("address of pc : %d\n",&c);
	printf("value of pc :%d\n\n",c);  //2
	return 0;
	
}
