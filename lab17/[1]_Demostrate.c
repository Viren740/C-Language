#include <stdio.h>
void main()
{

    int a = 5, *b = &a;
    float r = 11.0, *d = &r;
    double q = 76.0, *e = &q;
    char t = 'a', *f = &t;

    printf("ninteger address: %d", b);
    printf("\ninteger value:%d", *b);
    printf("\nfloat address:%d", d);
    printf("\nfloat value:%f", *d);
    printf("\ndouble address:%d", e);
    printf("\ndoublevalue:%1f", *e);
    printf("\nchar address:%d", f);
    printf("\nchar value:%c", *f);
}