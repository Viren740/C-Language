#include <stdio.h>

void main()
{
    int R, C, i, j;
    int count0 = 0;

    printf("Enter the number of R: ");
    scanf("%d", &R);

    printf("Enter the number of C: ");
    scanf("%d", &C);

    int matrix[R][C];

    printf("Enter the elements of the matrix:\n");
    for (i = 0; i < R; i++)
    {
        for (j = 0; j < C; j++)
        {
            scanf("%d", &matrix[i][j]);
            if (matrix[i][j] == 0)
            {
                count0++;
            }
        }
    }

    if (count0 > (R * C) / 2)
    {
        printf("The matrix is a sparse matrix.\n");
    }
    else
    {
        printf("The matrix is not a sparse matrix.\n");
    }
}
