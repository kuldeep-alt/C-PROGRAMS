/*program to find prime no and print*/
#include<stdio.h>
void main( )
{
  int m,num;
  printf("write any number to check = ");
  scanf("%d",&num);
  for(m=2;m<num;m++)
  {
  	if(num%m==0)
  	{
  		printf("gven number in not prime number");
  		break;
	}
  }
  if(num==1|num==2|num==m)
{
  printf("given number is a prime number");
}
}
