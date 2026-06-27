/*
    Find Max, Min, Sum, Avg. of given numbers from an array.
*/
#include <stdio.h>
void main()
{
    int i, sum = 0, n;
    float avg=0;
    printf("enter the size of arrayyyyy:  ");
    scanf("%d", &n);
    int a[n];
    for (i = 0; i < n; i++)
    {
        printf("enter the elements of the arrayyyy: ");
        scanf("%d", &a[i]);
        sum = sum + a[i];
    }
    int max = a[0], min = a[0];
    for (i = 0; i < n; i++)
    {
        if (a[i] > max)
        {
            max = a[i];
        }
        if (a[i] < min)
        {
            min = a[i];
        }
    }
    avg = sum / n;
    printf("max number: %d min number: %d sum: %f avg: %d", max, min, sum, avg);
}