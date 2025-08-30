#include <stdio.h>

int main(void)
{
    int old_num, new_num = 0;
    printf("Enter a number: ");
    scanf("%d", &old_num);
    do {
        new_num *= 10;
        new_num += old_num%10;
        old_num /= 10;
    } while (old_num > 0);

    printf("Your reversed number is %d", new_num);

    return 0;
}