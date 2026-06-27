#include<stdio.h>
void main()
{
    int i,a[5],b[5];
    for(i=0;i<5;i++)
    {
        printf("Enter the numbers: ");
        scanf("%d",&a[i]);
        b[i]=a[i];
    }
    printf("copied alements are : ");
    for(i=0;i<5;i++)
    printf("%3d",b[i]);
}