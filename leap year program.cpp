/*#include<stdio.h>
int n;
int main()
{
	printf("write a year to check leap year or not : ");
	scanf("%d",&n);
	if(n%400==0)
	{
		printf("%d is leap year",n);
	}
	else if(n%100==0)
	{
		printf("%d is not leap year",n);
	}
	else if(n%4==0)
	{
		printf("%d is leap year",n);
	}
	else
	{
		printf("%d is not leap year",n);
	}
	
	
}
*/
#include<stdio.h>
int main(){
int a ; 
   printf("Enter the year to check: \n");
   scanf("%d",&a);
   if (((a % 4 == 0) && (a % 100!= 0)) || (a%400== 0))
      printf("%d is a leap year",a);
   else
      printf("%d is not a leap year",a);
return 0;
}
