#include <stdio.h>

int main(void)
{
    int num_frac1, num_frac2, den_frac1, den_frac2, new_num, new_den;
    
    printf("Enter two fractions separated by a plus sign: ");
    scanf("%d/%d+%d/%d", &num_frac1, &den_frac1, &num_frac2, &den_frac2);

    new_den = den_frac2*den_frac1;
    new_num = num_frac1*den_frac2 + num_frac2*den_frac1;

    printf("The sum is %d/%d", new_num, new_den);

    return 0;
}