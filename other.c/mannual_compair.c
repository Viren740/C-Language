#include <stdio.h>
#include <string.h>
void main()
{
    int i, j, flag = 0;
    char a[100], b[100], ln1 = 0, ln2 = 0;
    printf("enter the word of string: ");
    gets(a);
    printf("enter the value of secong string: ");
    gets(b);
    for (i = 0; i <= '\0'; i++)
    {
        ln1++;
    }
    for (j = 0; j <= '\0'; j++)
    {
        ln2++;
    }
    if (ln1 == ln2)
    {
        for (i = 0; i < '\0'; i++)
        {
            if (a[i] != b[i])
            {
                flag = 1;
                break;
            }
        }
        if (flag == 0)
        {
            printf("same charactor : ");
        }
        else
        {
            printf("not a same char ");
        }
    }
    else
    {
        printf("not a same char: ");
    }
}