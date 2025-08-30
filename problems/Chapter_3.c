/*
1. (a)     86, 1040
   (b)   3.0253e+01
   (c) 83.162
   (d) 9.9e-7
*/

/*
2. (a) printf("%-8.1e", x);
   (b) printf("%10.6e", x);
   (c) printf("%-8.3f", x);
   (d) printf("%6.0f", x);
*/

/*
3. (a) the two strings are equivalent
   (b) the two strings are equivalent because the second string will read either a space or no space.
   (c) These aren't equivalent. The second string will read the last space, requiring the user to add a blank space.
   (d) This is equivalent.
*/

/*
4. i = 10, x = 0.3, j = 5
*/

/*
5. x = 12.3, i = 45, y = .6
*/

/*
6. Add a single space after the %d's.
*/


#include <stdio.h>

int main(void)
{
    printf ("%6d, %4d", 86, 1040);
    printf ("%12.5e", 30.253);
    printf ("%.4f", 83.162);
    printf ("%-6.2g", .0000009979);
}