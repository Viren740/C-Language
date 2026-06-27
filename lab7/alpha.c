#include<stdio.h>
void main()
{
    char alpha;
    printf("enter your character : ");
    scanf("%c",&alpha); 
    ((alpha>='A' && alpha<='Z') || (alpha>='a' && alpha<='z')) ? printf("The character is ALPHABET"):printf("The character is NOT ALPHABET");
}