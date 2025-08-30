#include <stdio.h>

void print_count(int n)
{
    printf("T minus %d and counting\n", n);
}

int main(void)
{
    int n;

    for (int n = 10; n > 0; n--)
    {
        print_count(n);
    }
}