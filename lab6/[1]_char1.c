#include<stdio.h>
void main()
{
    char ch;
    printf("enter the character: ");
    scanf("%c",&ch);
    if(ch>='A' && ch<='z')
    {
        printf("char is uppercase");
    }
    else if(ch>='a' && ch<='z')
    {
        printf("char is lowercase");
    }
    else if(ch>='0' && ch<='9')
    {
        printf("char is digit: ");
    }
    else
    {
        printf("char is symbol");
    }
}