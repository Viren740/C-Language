#include<stdio.h>
void main()
{
    int unit;
    float a,s,b;
    printf("enter the unit: ");
    scanf("%d",&unit);
    if(unit>=50)
    {
        a=unit*0.5;
        s=a*0.2;
        b=a+s;
        printf("%f",b);
    }
    else if(unit>50 && unit<=100)
    {
        a=unit*0.75;
        s=a*0.2;
        b=a=s;
        printf("%f",b);
    }
    else if(unit>=100 && unit<=250)
    {
        a=unit*1.2;
        s=a*0.2;
        b=a+s;
        printf("%f",b);
    }
    else if(unit>250)
    {
        a=unit*1.5;
        s=a*0.2;
        b=a+s;
        printf("%f",b);
    }
    else
    {
        printf("no data found");
    }
}prime