#include <stdio.h>
void main()
{
    int i, n, temp;
    printf("enter the number for given factorial: ");
    scanf("%d", &n);
    temp=n;
    for(i = 1; i<n; i++)
    {
        temp=temp*i;
    }
    printf("%d",temp);
}