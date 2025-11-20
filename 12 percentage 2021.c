/* program to find 12 perentage */
#include<stdio.h>
void main(  )
{
	  float total,marks1,marks2,marks3,funny,eleven,result,fun;
	  printf("percent of 12th\n");
	  printf("tenth top three subject marks :\n");
	  scanf("%f %f %f",&marks1,&marks2,&marks3);
	  printf("percentage of 11th : ");
	  scanf("%f",&funny);
	  eleven=(funny*30)/100;
	  fun=marks1+marks2+marks3;
	  total=(fun*40)/300;
	  result=total+eleven+30;
	  printf("result of 12 = %f",result);
}
