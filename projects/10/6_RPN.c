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