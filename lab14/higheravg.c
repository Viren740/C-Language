#include <stdio.h>
void main()
{
    int i, n, sum = 0, c1 = 0;
    float avg = 0.0;
    printf("enter the size of array : ");
    scanf("%d", &n);
    int a[n];
    for (i = 0; i < n; i++)
    {
        printf("enter the elements of arrayy: ");
        scanf("%d", &a[i]);
        sum = sum + a[i];
    }
    avg = sum / n;
    for (i = 0; i < n; i++)
    {
        if (a[i] > avg)
        {
            c1++;
        }
    }
    printf("the number of greter than avg: %d", c1);
}