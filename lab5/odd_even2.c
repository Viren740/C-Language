#include<stdio.h>
void main()
{
    int a;
    printf("enter your number: ");
    scanf("%d",&a);
    if((a/2)*2==a)
    {
        printf("even number");
    }
    else
    {
        printf("odd number");
    }
}