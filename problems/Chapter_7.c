/*
*1. (a) 63
    (b) 112
    (c) 3748
 2. (a) Legal floating
    (b) Legal: Floating Point
    (c) Illegal
    (d) illegal
    (e) legal floating point
 3. b
 4. d
 5. b
 6. (a) char
    (b) short
    (c) short
    (d) long
 7. (a) \b -> \142
    (b) \n -> \164
    (c) \r -> \170
    (d) \t -> \172
 8. (a) \b 62
    (b) \n 6E
    (c) \r 72
    (d) \t 74
 9. int
10. unsigned int
11. double
12. i is converted to float, the expression is converted to a double.
13. (a) -3 int
    (b) 7 long
    (c) 6.5 float
    (d) 3.75 double
    (e) -1.0 double
    (f) 6 int
14. no because of negative values
15.
*/

#include <stdio.h>
#include <stdint.h>

int main(void)
{
    typedef int8_t Int8;
    typedef int16_t Int16;
    typedef int32_t Int32;

    printf("The size of Int8 is %zu\n", sizeof(Int8));
    printf("Size of Int16: %zu\n", sizeof(Int16));
    printf("The size of Int32: %zu\n", sizeof(Int32));

    return 0;
}