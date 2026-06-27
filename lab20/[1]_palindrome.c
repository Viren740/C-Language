#include <stdio.h>
#include <string.h>
void main()
{
    int len, i, flag = 0;
    char str[100], str1[100]; // madam
    printf("enter the string: ");
    scanf(" %s", str);
    len = strlen(str);
    for (i = 0; i <= len / 2; i++)
    {
        if (str[i] != str[len - i - 1])
        {
            flag = 1;
            break;
        }
    }
    if (flag == 1)
    {
        printf("given string is not palindrome");
    }
    else if (flag == 0)
    {
        printf("given string is palindrome");
    }
}
