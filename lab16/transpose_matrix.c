#include <stdio.h>
void main()
{
    int i, j, a[3][3], transpose[3][3];
    printf("Enter elements of 3x3 matrix:\n");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("Enter the elements : ");
            scanf("%d", &a[i][j]);
        }
    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {

            transpose[j][i] = a[i][j];
        }
    }
    printf("transpose matrix is  :\n ");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {

            printf("%d  ", transpose[i][j]);
        }
        printf("\n");
    }
}