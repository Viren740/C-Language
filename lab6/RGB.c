#include <stdio.h>

void main()
{
    int r, g, b;
    double white, cyan, magenta, yellow, black;
    printf("Enter the RGB values (0-255): ");
    scanf("%d %d %d", &r, &g, &b);
    white = (r / 255.0 > g / 255.0) ? (r / 255.0) : (g / 255.0);
    white = (white > b / 255.0) ? white : (b / 255.0);
    cyan = (white - r / 255.0) / white;
    magenta = (white - g / 255.0) / white;
    yellow = (white - b / 255.0) / white;
    black = 1 - white;
    printf("CMYK values: C=%.2f, M=%.2f, Y=%.2f, K=%.2f\n", cyan, magenta, yellow, black);
}
