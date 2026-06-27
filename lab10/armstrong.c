// armstrong number : 153= 1^3 + 2^3 + 5^3

#include<stdio.h>
void main()
{
    int n,rem=0,counter=0,temp;
    printf("enter number: ");
    scanf("%d",&n);
    temp=n;// 153
    while(n!=0)
    {
        rem=n%10;//3 5 1
        n=n/10;//15 1 0
        counter=counter+(rem*rem*rem);//27+125+1=153
    }
    if(counter==temp)
    {
        printf("armstrong number");
    }
    else
    {
        printf("not an armstrong number");
    }
}