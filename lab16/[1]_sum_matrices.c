#include <stdio.h>
void main()
{
    int i, j, a[3][3], b[3][3], sum[3][3];
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("Enter the elements of First Matrix: ");
            scanf("%d",&a[i][j]);
        }
    }
     for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            printf("%d  ",a[i][j]); 
        }
        printf("\n");
    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("Enter the elements of Second Matrix: ");
            scanf("%d", &b[i][j]);
        }
    }
      for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            printf("%d  ",b[i][j]); 
        }
        printf("\n");
    }
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            sum[i][j] = a[i][j] + b[i][j];
        }
    }
    printf("FInal matrix is : \n");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("%d  ", sum[i][j]);
        }
        printf("\n");
    }
}