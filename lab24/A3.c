#include <stdio.h>
#include <stdlib.h>

void main()
{
    int n, i;
    float *numbers, sum = 0.0;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    numbers = (float *)calloc(n, sizeof(float));

    if (numbers == NULL)
    {
        printf("Memory allocation failed.\n");
        return 1;
    }
    
    printf("Enter %d numbers:\n", n);
    for (i = 0; i < n; i++)
    {
        printf("Number %d: ", i + 1);
        scanf("%f", &numbers[i]);
        sum += numbers[i];
    }

    printf("Sum = %.2f\n", sum);

    free(numbers);
}
