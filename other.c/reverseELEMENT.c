#include <stdio.h>
void main()
{
    int i, n, temp = 0;
    int a[100];
    printf("Enter a string :");
    scanf("%d",&a[i]);
    for (i = 0; i < n / 2; i++)
    {
        temp = a[i];
        a[i] = a[n - i - 1];
        a[n - i - 1] = temp;
    }
    for (i = 0; i < n; i++)
    {
        printf("%d",a[i]);
    }
}
