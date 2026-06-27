#include <stdio.h>

void main()
{
    int n1, n2;
    int a, b;
    int gcd, lcm;

    printf("Enter two numbers: ");
    scanf("%d %d", &n1, &n2);

    a = n1;
    b = n2;

    while (b != 0)
    {
        int temp = b;
        b = a % b;
        a = temp;
    }
    gcd = a;

    lcm = (n1 * n2) / gcd;

    printf("HCF (GCD) of %d and %d is: %d\n", n1, n2, gcd);
    printf("LCM of %d and %d is: %d\n", n1, n2, lcm);
}
