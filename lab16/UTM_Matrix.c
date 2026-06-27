#include <stdio.h>
void main()
{
  int i, j;
  int a[3][3];
  printf("Enter the elements of the 3x3 matrix:\n");
  for (i = 0; i < 3; i++)
  {
    for (j = 0; j < 3; j++)
    {
      scanf("%d", &a[i][j]);
    }
  }
  printf("The Upper Triangular Matrix is:\n");
  for (i = 0; i < 3; i++)
  {
    for (j = 0; j < 3; j++)
    {
      if (i > j)
        printf("0 ");
      else
        printf("%d ", a[i][j]);
    }
    printf("\n");
  }
}