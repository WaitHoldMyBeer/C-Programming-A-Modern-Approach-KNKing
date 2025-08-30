#include <stdio.h>
#include <math.h>

int main(void)
{
    double num, y, xy, temp;

    printf("Enter a positive number: ");
    scanf("%lf", &num);
    y = 1;
    xy = num;
    while (xy != y)
    {
        temp = y;
        y = (y + xy) / 2;
        xy = num / y;
        if (fabs(temp - y) < 0.0001)
        {
            break;
        }
    }
    printf("Square root: %lf", xy);
}