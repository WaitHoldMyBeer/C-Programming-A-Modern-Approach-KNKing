#include <stdio.h>

int main(void)
{
    int x, computed_value, non_horner_value;
    
    printf("Enter a value for x: ");
    scanf("%d", &x);
    
    non_horner_value = 3*x*x*x*x*x + 2*x*x*x*x - 5*x*x*x - x*x + 7*x -6;
    computed_value = ((((3*x+2)*x-5)*x-1)*x+7)*x-6;

    printf("The computed value is: %d\nThe computed value without Hornet's rule is: %d", computed_value, non_horner_value);

    return 0;
}