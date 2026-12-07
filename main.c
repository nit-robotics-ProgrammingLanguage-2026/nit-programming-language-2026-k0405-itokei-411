#include <stdio.h>

int main(void)
{
    double x;
    double a;
    double pi = 3.141592;

    scanf("%lf", &x);

    a = 90.0 * x / pi;

    printf("%f\n", a);

    return 0;
}
