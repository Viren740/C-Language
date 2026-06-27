#include<stdio.h>
void main()
{
    int n,i=1,b=1;
    printf("enter the number: ");
    scanf("%d",&n);
    i = n;
    while(i>= 1)
    {
    b = b*i;
    i--;
    }
    printf("%d",b);
}