#include <stdio.h>
#include <stdlib.h>

void main()
{

    int *pInt = (int *)malloc(sizeof(int));
    if (pInt == NULL)
    {
        printf("Memory not allocated for int.\n");
        return 1;
    }
    *pInt = 10;
    printf("Value of int: %d\n", *pInt);

    char *pChar = (char *)malloc(sizeof(char));
    if (pChar == NULL)
    {
        printf("Memory not allocated for char.\n");
        return 1;
    }
    *pChar = 'A';
    printf("Value of char: %c\n", *pChar);

    float *pFloat = (float *)malloc(sizeof(float));
    if (pFloat == NULL)
    {
        printf("Memory not allocated for float.\n");
        return 1;
    }
    *pFloat = 3.14f;
    printf("Value of float: %.2f\n", *pFloat);

    free(pInt);
    free(pChar);
    free(pFloat);
}
