#include <stdio.h>
void main()
{
    int m, n, k; // m=rupee
    float tc, w;

    printf("enter the value of m,n,k");
    scanf("%d %d %d", &m, &n, &k);
    tc = n / m;
    w = tc;
    while (w >= k)
    {
        tc = tc + w / k;
        w = w % k + w / k;
    }