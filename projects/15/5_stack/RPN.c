#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include "stack.h"

int main(void)
{
    char ch;
    int total, o1;
    printf("Enter an RPN expression: ");
    scanf("%c", &ch);
    for (;;)
    {
        if (ch >= '0' && ch <= '9')
        {
            total = ch - '0';
        }
        else if (ch == '*')
        {
            total = pop() * pop();
        }
        else if (ch == '+')
        {
            total = pop() + pop();
        }
        else if (ch == '-')
        {
            o1 = pop();
            total = pop() - o1;
        }
        else if (ch == '/')
        {
            o1 = pop();
            total = pop() / o1;
        }
        else if (ch == '=')
        {
            total = pop();
            printf("Value of expression: %d\n", total);
            make_empty();
            printf("Enter an RPN expression: ");
        }
        else
        {
            exit(EXIT_SUCCESS);
        }
        push(total);
        scanf(" %c", &ch);
    }
}