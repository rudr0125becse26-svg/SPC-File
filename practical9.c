#include <stdio.h>
#include <math.h>

int main(void)
{
    double u, a, t, s;
    double b, c, p, T, H;

    printf("Enter u, a and t: ");
    scanf("%lf %lf %lf", &u, &a, &t);

    printf("Enter b, c and p: ");
    scanf("%lf %lf %lf", &b, &c, &p);

    /* (i) v = u + at */
    printf("v = %.2lf\n", u + a * t);

    /* (ii) s = ut + 1/2 at^2 */
    s = u * t + 0.5 * a * t * t;
    printf("s = %.2lf\n", s);

    /* (iii) Interpreted from the scan as T = 2a + sqrt(b) + 9c */
    T = 2 * a + sqrt(b) + 9 * c;
    printf("T = %.2lf\n", T);

    /* (iv) Interpreted from the scan as H = sqrt(b^2 + p^2) */
    H = sqrt(b * b + p * p);
    printf("H = %.2lf\n", H);

    return 0;
}
