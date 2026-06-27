#include <stdio.h>
void main()
{
    char n='a';
        while (n >= 'a' && n <= 'z')
        {
            printf("%c ",n);
            n++;
        }
        n='A';
        printf("\n");
     while (n >= 'A' && n <= 'Z')
        {
            printf("%c ",n);
            n++;
        }  
}