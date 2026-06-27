#include <stdio.h>
#include <math.h>

void main()
{
    float a, b, c, delta, r1, r2;

    printf("Enter the coefficients a, b, and c: ");
    scanf("%f %f %f", &a, &b, &c);

    delta = (b * b) - 4 * a * c;

    if (delta > 0)
    {
        r1 = (-b + sqrt(delta)) / (2 * a);
        r2 = (-b - sqrt(delta)) / (2 * a);
        printf("Two deltatinct real roots: %.2f and %.2f\n", r1, r2);
    }
    else if (delta == 0)
    {
        r1 = r2 = -b / (2 * a);
        printf("Two equal real roots: %.2f and %.2f\n", r1, r2);
    }
    else
    {
        float realPart = -b / (2 * a);
        float imaginaryPart = sqrt(-delta) / (2 * a);
        printf("Two complex roots: %.2f + %.2fi and %.2f - %.2fi\n", realPart, imaginaryPart, realPart, imaginaryPart);
    }
}
