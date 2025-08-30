#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    int total = 0, i;
    for (i = 1; i < argc; i++)
    {
        total += atoi(argv[i]);
    }
    printf("Total: %d", total);
}