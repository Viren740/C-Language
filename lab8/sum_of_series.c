#include <stdio.h>

void main()
{
	int i = 0, n, sum = 0, j = 0;
	printf("Enter number :");
	scanf("%d", &n);
	while (i < n)
	{
		if (j % 2 != 0)
		{
			sum = sum + j;
			printf("%d+", sum);
			i++;
		}
		j++;
	}
}
