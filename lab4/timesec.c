#include<stdio.h>
void main()
{
    int s,m,h,a;
    printf("enter the second: ");
    scanf("%d",a);
    h=a/3600;
    m=(a%3600)/60;
    s=a%60;
    printf("the time is %d %d %d",h,m,s);
}