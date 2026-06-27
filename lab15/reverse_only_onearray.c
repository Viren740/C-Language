#include<stdio.h>
void main()
{
    int n,i,temp=0;
    printf("enter size of array ");
    scanf("%d",&n);
    int a[n];
    for ( i = 0; i < n; i++)
    {
     printf("enter element ");
    scanf("%d",&a[i]);// 0 1 2 3 4 
    }
    for(i=0;i<n/2;i++)
    {
      temp=a[i];
      a[i]=a[n-i-1];
      a[n-i-1]=temp;
    }
    for ( i = 0; i < n; i++)
    {
      printf("%d",a[i]);
    }
}angle