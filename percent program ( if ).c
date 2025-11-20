/*program to give sports marks */
#include<stdio.h>
void main(  )
{ 
    int sport;
    float mark,per;
    printf("write total marks = ");
    scanf("%f",&mark);
    printf("if belongs to sport then press 1 anyway 0 : ");
    scanf("%d",&sport);
    per=(mark/500)*100;
    if(sport==1)
    {
    	printf("your per. = %f\n",per);
    	printf("extra per. added +10\n");
    	printf("final per. = %f",per+10);
	}
	else
	{
		printf("your per. = %f\n",per);
    	printf("extra per. added +5\n");
    	printf("final per. = %f",per+5);
	}
	
}
