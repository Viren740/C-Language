#include <stdio.h>

void main()
{
    int x, y;

    printf("Enter base (x): ");
    scanf("%d", &x);

    printf("Enter exponent (y): ");
    scanf("%d", &y);

    if (y == 0)
    {
        printf("%d^%d = 1\n", x, y);
        return 0;
    }

    if (y < 0)
    {
        printf("Negative exponents not supported in this program.\n");
        return 1;
    }

    int result = 1;

    for (int i = 0; i < y; i++)
    {
        int temp = 0;

        for (int j = 0; j < x; j++)
        {
            temp = temp + result;
        }

        result = temp;
    }

    printf("%d^%d = %d\n", x, y, result);
}
