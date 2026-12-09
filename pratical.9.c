#include <stdio.h>
#include <math.h>

int main()
{
    float u, a, t, s;
    float b, v, c, T, p, H;

    printf("Enter u, a and t: ");
    scanf("%f %f %f", &u, &a, &t);

    printf("Enter b, v and c: ");
    scanf("%f %f %f", &b, &v, &c);

    printf("Enter p: ");
    scanf("%f", &p);

    // Equation 1
    printf("\nU = %.2f", u + a * t);

    // Equation 2
    s = u * t + 0.5 * a * t * t;
    printf("\nS = %.2f", s);

    // Equation 3
    T = (2 * a) + (b / v) + (9 * c);
    printf("\nT = %.2f", T);

    // Equation 4
    H = sqrt(b * b + p * p);
    printf("\nH = %.2f", H);

    return 0;
}