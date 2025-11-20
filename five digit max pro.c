/*program to find amximum number */
#include<stdio.h>
void main(  )
{
	   int a,b,c,d,e,f;
	   printf("wrige five numbers a,b,c,d,e,f to find max. respectively : \n");
	   scanf("%d %d %d %d %d %d",&a,&b,&c,&d,&e,&f);
	   if(a>b&&a>c)
	   { 
	      if(a>d&&a>e&&a>f)
	      { 
	        printf("max value = %d",a);
		  }
		  else if(d>e&&d>f)
		  { 
		    printf("max value = %d",d);
		  }
		  else if(e>f)
		  {
		  	 printf("max value = %d",e);
		  }
		  else
		  {  
		    printf("max value = %d",f);
		  }
	   }
	   else if(b>c&&c>d)
	   {
	   	 if(b>e&&b>f)
	   	 {
	   	 	printf("max value = %d",b);
	     }
	     else if(e>f)
	     { 
	       printf("max value = %d",e);
		 }
		 else
		 {
		 	printf("max value = %d",f);
		 }
		}
		else if(c>d&&d>e)
		{
			if(c>f)
			{
				printf("max value = %d",c);
			}
			else	
			{
				printf("max value = %d",f);
			}
		}
		else if(d>e&&e>f)
		{
			printf("max value = %d",d);
		}
		else if(e>f)
		{ 
		  printf("max value = %d",e);
		}
		else
		{ 
		  printf("max value = %d",f);
		}
	   
}
