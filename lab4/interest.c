#include<stdio.h>
void main()
{
    int p,r,t,i;
    printf("enter the principal,roi and time : ");
    scanf("%d %d %d",&p,&r,&t);
    i=(p*r*t)/100;
    printf("%d",i);
}