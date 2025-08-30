#include <stdio.h>

int main(void)
{
    int initial_num;
    int new_num, length = 0;
    char c;
    char equivalent, num[15];

    printf("Enter phone number: ");
    while ((c = getchar()) != '\n')
    {
        if (c >= 65 && c <= 90)
        {
            c = (c - 65) / 3 + 50;
        }
        num[length] = c;
        length++;
    }
    printf("In numeric form: ");
    for (int i = 0; i < length; i++)
    {
        printf("%c", num[i]);
    }

    return 0;
}