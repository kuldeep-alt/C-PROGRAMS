#include<stdio.h>
void swap(int *n1, int* n2);
int main()
{
	int n1=5,n2=6,store;
	//adress  od n1 and n2 is passed
	swap(&n1,&n2);
	printf("*n1= %d\n",n1);
	printf("*n2=%d",n2);
}
void swap(int *n1 , int *n2)
{
	int temp;
	temp=*n1;
	*n1=*n2;
	*n2=temp;
}
