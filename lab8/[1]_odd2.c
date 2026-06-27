#include<stdio.h>
void main()
{
    int i=1,n;
    printf("enter the value for series of odd numbers upto n:");
    scanf("%d",&n);
    while(i<=n)
    {
        printf("%d",i);
        printf("\n");
        i=i+2;
    }
}