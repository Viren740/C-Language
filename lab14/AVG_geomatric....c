
#include <stdio.h>
#include <math.h>

void main()
{
    int n,i;
    double sum = 0.0, product = 1.0, resifrocal = 0.0;
    printf("Enter number of elements: ");
    scanf("%d",&n);

    double a[n];
    printf("Enter the elements:\n"  );
    for (i = 0; i < n; i++)
    {
        scanf("%lf", &a[i]);
    }
    
    for (i = 0; i < n; i++)
    {
        sum = sum + a[i];
        product = product * a[i];
        resifrocal = resifrocal + 1.0 / a[i];
    }

    double avg = sum / n;
    double geo = pow(product, 1.0/n);
    double harm = n / resifrocal;

    printf("\n AVG %.4lf\n", avg);
    printf("Geometric Mean: %.4lf\n",geo);
    printf("Harmonic Mean: %.4lf\n", harm);

}