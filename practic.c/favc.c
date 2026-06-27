#include <stdio.h>
void main()
{
    int i, j, k, sp; // sp for space
    for (i = 5; i >= 1; i--)
    {
        for (j = 1; j <= i; j++)
        {
            printf("*");
        }
        for (sp = 1; sp <= 5 - i; sp++)
        {
            printf("  ");// 2 space
        }
        for (k = i; k >= 1; k--)
        {
            printf("*");
        }
        printf("\n");
    }
}






