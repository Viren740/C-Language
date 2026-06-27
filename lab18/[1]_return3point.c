// Return the max of three floating-point numbers.
#include <stdio.h>
float max(float x,float y,float z);
void main()
{
    float a, b, c,res;
    printf("Enter three floating-point numbers: ");
    scanf("%f %f %f", &a, &b, &c);
    res = max(a, b, c);
    printf("The maximum number is: %.2f\n", res);
}
float max(float x,float y,float z)
{
    float max;
    if (x >= y && x >= z)
    {
        max = x;
    }
    else if (y >= x && y >= z)
    {
        max = y;
    }
    else
    {
        max = z;
    }
    return max;
}