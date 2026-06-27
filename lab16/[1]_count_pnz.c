#include <stdio.h>
void main()
{
    int a[3][3], i, j, c1 = 0, c2 = 0, c3 = 0;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("enter the elements of Matrix  :");
            scanf("%d", &a[i][j]);
            if (a[i][j] != 0)
            {
                if (a[i][j] > 0)
                {
                    c1++;
                }
                else
                {
                    c2++;
                }
            }
            else
            {
                c3++;
            }
        }
    }
    printf(" positive number are : %d \n Nagative numbers are : %d \n zero in Array are : %d", c1, c2, c3);
}