#include <math.h>
#include <stdio.h>

int main(void)
{
    double u, a, t, b, v, c, p;

    printf("Enter u, a, t, b, v, c, and p: ");
    scanf("%lf %lf %lf %lf %lf %lf %lf", &u, &a, &t, &b, &v, &c, &p);

    if (v == 0) {
        printf("v must not be zero because one expression divides by v.\n");
        return 1;
    }

    printf("(i)  Y = u + a*t = %.2f\n", u + a * t);
    printf("(ii) S = u*t + 1/2*a*t^2 = %.2f\n", u * t + 0.5 * a * t * t);
    printf("(iii) T = 2*a + b/v + b + 9*c = %.2f\n",
           2 * a + b / v + b + 9 * c);
    printf("(iv) H = sqrt(b^2 + p^2) = %.2f\n", sqrt(b * b + p * p));
    return 0;
}
