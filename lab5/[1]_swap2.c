#include<stdio.h>
void main()
{
    int a,b,swap;
    printf("enter your numbers: ");
    scanf("%d %d",&a,&b);
    swap=a;
    a=b;
    b=swap;
    printf("%d %d",a,b);
}    