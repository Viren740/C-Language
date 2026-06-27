#include<stdio.h>
void main()
{
    int a,b,c;
    printf("enter two numbers: ");
    scanf("%d %d",&a,&b);
    printf("enter the operator (+, -, *, /, %): ");
    scanf(" %c",&c);
    switch(c)
    {
        case '+':
        printf("addition is: %d",a+b);
        break;
        case '-':
        printf("subtraction is: %d",a-b);
        break;
        case '*':
        printf("multiplication is: %d",a*b);
        break;
        case '/':
        if(b!=0)
        {
            printf("division is: %d",a/b);
        }
        else
        {
            printf("error: division by zero");
        }
        break;
        case '%':
        if(b!=0)
        {
            printf("modulus is: %d",a%b);
        }
        else
        {
            printf("error: division by zero");
        }
        break;
        default:
        printf("invalid operator");
    }
}