// manualy copy the elements of one 2D array to another 2D array and print the elements of the second array.

#include <stdio.h>
#include <string.h>
void main()
{
    char s1[6], s2[6];
    int i, j;
    printf("enter the string value:   ");
    gets(s1);
    for (i = 0; s1[i] != '\0'; i++)
    {
        s2[j] = s1[i];
    }
    printf("the copied string is: %s", s2);
}

