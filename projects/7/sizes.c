#include <stdio.h>

int main(void)
{
    float f = 0;
    double d = 0;
    printf("Size of int: %zu\n", sizeof(int));
    printf("Size of Short: %lu\n", sizeof(short));
    printf("Size of Long: %zu\n", sizeof(long));
    printf("Size of unsigned long: %zu\n", sizeof(unsigned long));
    printf("Size of float: %zu\n", sizeof f);
    printf("Size of double: %zu\n", sizeof d);
    printf("Size of long double: %zu\n", sizeof(long double));

    return 0;
}