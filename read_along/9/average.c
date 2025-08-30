#include <stdio.h>

double average(double a, double b)
{
    return (a + b) / 2;
}

int main(void)
{
    double a, b, c, avgAB, avgBC, avgAC;
    printf("Enter three numbers: ");
    scanf("%lf%lf%lf", &a, &b, &c);

    avgAB = average(a, b);
    avgBC = average(b, c);
    avgAC = average(a, c);
    printf("Average of %g and %g: %g\n", a, b, avgAB);
    printf("Average of %g and %g: %g\n", b, c, avgBC);
    printf("Average of %g and %g: %g\n", a, c, avgAC);

    return 0;
}