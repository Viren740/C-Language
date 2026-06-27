#include <stdio.h>
void main()
{
    int a[5], *b, i;
    b = a;
    for (i = 0; i < 5; i++)
    {
        printf("enter element ");
        scanf("%d", &a[i]);
    }
    for (i = 0; i < 5; i++)
    {
        printf("%d ", *b);
        b++;
    }
    
}