#include <stdio.h>
void main()
{
  int r, i, j, sp = 0;
  printf("Enter number of row for Pascal's Triangle: ");
  scanf("%d", &r);
  for (i = 0; i < r; i++)
  {
    for (sp = 0; sp < r - i - 1; sp++)
    {
      printf("  ");// 2 space
    }
    int value = 1;
    for (j = 0; j <= i; j++)
    {
      printf("%4d ", value);
      value = value * (i - j) / (j + 1);
    }
    printf("\n");
  }
}