#include <stdio.h>
void main()
{
    int i, a[5], count = 0;
    for (i = 0; i < 5; i++)
    {
        printf("Enter the elementes : ");
        scanf("%d", &a[i]);
        if (a[i] % 3 == 0)
        {
            count++;
        }
    }
    printf("there are %d elements are divisible by 3", count);
}