#include <stdio.h>
void main()
{
    int a[5] = {10, 20, 30, 40, 50};
    int *ptr = a, sum = 0, i = 0;
    for (i = 0; i < 5; i++)
    {
        sum = sum + *(ptr + i);
    }
    printf("Sum is %d", sum);
}