#include <stdio.h>

int main(void)
{
    float result = 0, operand2 = 0;
    char ch;
    printf("Enter an expression: ");
    scanf("%f", &result);
    while ((ch = getchar()) != '\n')
    {
        scanf(" %f", &operand2);
        if (ch == '+')
        {
            result += operand2;
        }
        if (ch == '-')
        {
            result -= operand2;
        }
        if (ch == '*')
        {
            result = result * operand2;
        }
        if (ch == '/')
        {
            result = result / operand2;
        }
    }
    printf("Value of expression: %g", result);

    return 0;
}