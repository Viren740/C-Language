#include <Stdio.h>
void main()
{
    int i, a, b;
    printf("enter the fitrst number: ");
    scanf("%d", &a);
    printf("enter the second number: ");
    scanf("%d", &b);
    i=a;
    while (i <= b && i >= a)
    {
        if (i % 2 == 0)
        {
            printf("%d", i);
            printf("\n");
        }
        i++;
    }
}
