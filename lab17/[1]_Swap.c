#include <stdio.h>
void main()
{
    int a = 10, b = 20, temp = 0;
    int *c = &a, *d = &b;
    temp = *c;
    *c = *d;
    *d = temp;
    printf("a is %d and b is %d ", *c, *d);
}