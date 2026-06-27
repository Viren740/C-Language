#include<stdio.h>
void main()
{
    int a,b;
    printf("enter the value");
    scanf("%d",&a);
    b=a%10;
    if(b%2==0)
    {
        printf("number is even");
    }
    else
    {
        printf("number is odd");
    }
    

}