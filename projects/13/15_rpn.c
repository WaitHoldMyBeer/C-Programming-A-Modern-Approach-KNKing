#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define STACK_SIZE 100

int contents[STACK_SIZE];
int top = 0;

void make_empty();
bool is_empty();
bool is_full();
void push(int i);
int pop();
void stack_overflow();
void stack_underflow();
int evaluate_RPN_expression(const char *expression);

int main(void)
{
    char ch;
    char expression[100];
    int total, o1, i = 0;
    printf("Enter an RPN expression: ");

    for (;;)
    {
        scanf(" %c", &ch);
        expression[i++] = ch;
        if (expression[i - 1] == '=')
        {
            break;
        }
    }

    total = evaluate_RPN_expression(expression);
    printf("Value of expression: %d\n", total);
}

int evaluate_RPN_expression(const char *expression)
{
    int total, o1;
    const char *p = expression;
    for (;;)
    {
        if (*p >= '0' && *p <= '9')
        {
            total = *p - '0';
        }
        else if (*p == '*')
        {
            total = pop() * pop();
        }
        else if (*p == '+')
        {
            total = pop() + pop();
        }
        else if (*p == '-')
        {
            o1 = pop();
            total = pop() - o1;
        }
        else if (*p == '/')
        {
            o1 = pop();
            total = pop() / o1;
        }
        else if (*p == '=')
        {
            total = pop();
            break;
        }
        else
        {
            exit(EXIT_SUCCESS);
        }
        push(total);
        p++;
    }
    return total;
}

void make_empty(void)
{
    top = 0;
}

bool is_empty(void)
{
    return top == 0;
}

bool is_full(void)
{
    return top == STACK_SIZE;
}

void push(int i)
{
    if (is_full())
        stack_overflow();
    else
        contents[top++] = i;
}

int pop(void)
{
    if (is_empty())
        stack_underflow();
    else
        return contents[--top];
}

void stack_overflow()
{
    printf("Expression is too complex.");
    exit(EXIT_SUCCESS);
}

void stack_underflow()
{
    printf("Not enough operands in expression.");
    exit(EXIT_SUCCESS);
}