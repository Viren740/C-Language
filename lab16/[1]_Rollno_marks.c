#include <stdio.h>
void main()
{
    int i, a[20][2];

    for (i = 0; i < 20; i++)
    {
        printf("Enther the Roll number of students : ");
        scanf("%d", &a[i][0]);
    }
    for (i = 0; i < 20; i++)
    {
        printf("Enther the Marks of the students : ");
        scanf("%d", &a[i][1]);
    }
    printf("ROll Number :");
    for (i = 0; i < 20; i++)
    {
        printf("%d ", a[i][0]);
    }
    printf("\n");
    printf("Marks   : ");
    for (i = 0; i < 20; i++)
    {
        printf("%d ", a[i][1]);
    }
}