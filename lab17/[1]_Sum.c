#include<stdio.h>
void main()
{
    int a=5,b=3,sum,*ptr1=&a,*ptr2=&b;
    sum = *ptr1 + *ptr2;
    printf("Sum is : %d",sum);
}