#include<stdio.h>
void main()
{
    int d,h,m,s,a;
    printf("enter the hour: ");
    scanf("%d",&a);
    d=a/86400;
    h=(a%86400)/3600;
    m=(a%3600)/60;
    s=a%60;
    printf("the time is %d days %d hours %d minutes %d seconds",d,h,m,s);
}   