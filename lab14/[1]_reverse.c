#include<stdio.h>
void main()
{
    int i,a[5];
    for(i=0;i<5;i++)
    {
        printf("Enter the numbers: ");
        scanf("%d",&a[i]);
    }
    for(i=4;i>=0;i--)
    {
        printf("%d ",a[i]);
    }
}