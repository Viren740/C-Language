#include<stdio.h>
float interest(float p, float r, float t);
void main()
{
    float res;
    float p,r,t;

    printf("Enter principal amount, rate of interest and time : ");
    scanf("%f %f %f",&p,&r,&t);
    res = interest(p,r,t);
    printf("Simple Interest is: %f", res);
   
}
float interest(float p, float r, float t)
{
    return (p*r*t)/100;
}