/*
    1
    0 1
    0 1 0
    1 0 1 0
    1 0 1 0 1
*/
#include <stdio.h>
void main() 
{
    int i, j, k = 0;
    for (i = 1; i <= 5; i++)
    {
       
        for (j = 1; j <= i; j++)
        {
    
            if (k == 0)
            {
                printf("1");
            }
            else
            {
                printf("0");
            }
            k++;
            k = k % 2;
        }
        printf("\n");
    }
}
