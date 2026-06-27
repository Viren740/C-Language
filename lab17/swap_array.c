// swap one array to another using pointers.
#include <stdio.h>
void main()
{
    int a[5] = {1, 2, 3, 4, 5};
    int b[5] = {6, 7, 8, 9, 0};
    int *c = a, *d = b, e;
    for (int i = 0; i < 5; i++)
    {
        e = *c + i;
        *c = *d + i;
        *d = e;
    }
    for (int i = 0; i < 5; i++)
    {
        printf("%d\n", *c);
        printf("%d", *d);
    }

    
}