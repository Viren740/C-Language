#include <stdio.h>

void main()
{
    int rows, columns, i, j, sum = 0;

    printf("Enter the number of rows: ");
    scanf("%d", &rows);

    printf("Enter the number of columns: ");
    scanf("%d", &columns);

    int matrix[rows][columns];

    printf("Enter the elements of the matrix:\n");
    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < columns; j++)
        {
            scanf("%d", &matrix[i][j]);
            if (i == j)
            {
                sum =sum + matrix[i][j];
            }
        }
    }

    printf("Diagonal elements of the matrix:\n");
    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < columns; j++)
        {
            if (i == j)
            {
                printf("%d ", matrix[i][j]);
            }
        }
    }

    printf("\nSum of diagonal elements: %d\n", sum);
}
