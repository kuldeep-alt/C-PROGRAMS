#include<stdio.h>
int flow(char r);
int main()
{
    int go;
    char r='P';
    scanf("%c",&r);
    go=flow(r);
    printf("%d",go);
    return 0;
}
int flow(char r)
{
	int res,n1;
	scanf("%d",&n1);
    if(r=='P')
    {
        if(n1>=1&&n1<=30)
        {
            res=(n1*12)+70;
        }
        else if(n1>=31&&n1<=100)
        {
            res=(30*12)+((n1-30)*11)+70;
        }
        else if(n1>=101&&n1<=500)
        {
            res=(30*12)+(100*11)+((n1-130)*10)+70;
        }
    }
    else if(r=='D')
    {
        if(n1>=1&&n1<=30)
        {
            res=(n1*11)+70;
        }
        else if(n1>=31&&n1<=100)
        {
            res=(30*11)+((n1-30)*10)+70;
        }
        else if(n1>=101&&n1<=500)
        {
            res=(30*11)+(100*10)+((n1-130)*9)+70;
        }
    }
    else if(r=='E')
    {
        if(n1>=1&&n1<=20)
        {
            res=(n1*14)+40;
        }
        else if(n1>=21&&n1<=100)
        {
            res=(20*14)+((n1-20)*11)+40;
        }
        else if(n1>=101&&n1<=300)
        {
            res=(20*14)+(100*11)+((n1-25)*8)+40;
        }
         else if(n1>=301&&n1<=3500)
        {
            res=(20*14)+(100*11)+(300*8)+((n1-420)*6)+40;
        }
        
    }
    return res;
}
