#include <stdbool.h>
#include <stdlib.h>
#include <stdio.h>

#define STACK_SIZE 100
#define Stacktype int

Stacktype contents[STACK_SIZE];
int top = 0;

void make_empty();
bool is_empty();
void stack_overflow();
void stack_underflow();
void push(Stacktype ch);
Stacktype pop();

int main(void)
{
    printf("Enter parentheses and/or braces: ");
    bool proper = true;
    Stacktype ch;
    while ((ch = getchar()) != '\n')
    {
        if (ch == '(' || ch == '{')
            push(ch);
        if (ch == ')' && pop() != '(')
            proper = false;
        if (ch == '}' && pop() != '{')
            proper = false;
    }
    if (proper)
        printf("Parentheses are nested properly");
    else
        printf("Improper nesting");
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

void stack_overflow()
{
    printf("Stack overflow");
    exit(EXIT_FAILURE);
}

void stack_underflow()
{
    printf("Stack underflow\n");
}

void push(Stacktype ch)
{
    if (is_full())
        stack_overflow();
    else
        contents[top++] = ch;
}

Stacktype pop(void)
{
    if (is_empty())
    {
        stack_underflow();
        return -1;
    }
    else
        return contents[--top];
}