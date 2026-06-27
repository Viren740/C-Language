#include<stdio.h>
void main()
{
    int c,f;
    printf("enter the temperature in faherenheit:");
    scanf("%d",&f);
    c=(((f-32)*5))/9;
    printf("%d",c);
}