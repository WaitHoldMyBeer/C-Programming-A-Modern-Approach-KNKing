/*
1.  (a) #define CUBE(x) ((x)*(x)*(x)) doesn't work on strings, arrays
    (b) #define REM4(x) ((x)%4)       doesn't work on strings, arrays
    (c) #define PRODLTHUND(x,y) ((x)*(y) < 100 ? 1 : 0)     doesn't work on strings, arrays


2.  (a) #define NELEMS(a) (sizeof(a)/sizeof((a)[0]))

3.  (a) 4
    (b) 1
    (c) 2*(x)

4.  (a) 1/AVG(5,2) | will convert average to int and will translate to 1/AVG(5,2) which is technically dividing by double, rather than the average| ((x)+(y)/2.0)
    (b) 1/AREA(x,y) | ((x)*(y))

5.  (a) D
    (b) 2

6.  (a) #define DISP(f,x) printf(#f "(%g) = %g\n", x, f(x))
    (b) #define DISP2(f,x,y) printf(#f "(%g,%g) = %g", x,y,f((x),(y)))

7.  (a) long long_max(long x, long y)
{
    return x > y ? x : y;
}
    (b) unsigned long has a space, which renders the function declaration wrong
    (c) typedef long ULONG

8. #define STRINGIZE(x) #x

#define EXPAND_TO_STRING(x) STRINGIZE(x)

#define LINE_FILE "Line " EXPAND_TO_STRING(__FILE__) "of file" EXPAND_TO_STRING(__FILE__)

9.  (a) #define CHECK(x, y, n) ((x) >= 0 && (x) <= ((n) - 1) && (y) >= 0 && (y) <= ((n) - 1)) ? 1 : 0
    (b) #define MEDIAN(x, y, z) (((x) < (y)) ? (((x) < (z)) ? (((z) < (y)) ? (z) : (y)) : (x)) : (((y) < (z)) ? ((z < x) ? (z) : (x)) : (y)))
    (c) #define POLYNOMIAL(x) (((((3 * (x)) + 2) * (x) - 5) * (x) - (1)) * (x) + (7)) * (x) - 6

10. (a) a function with a side effect of assignment

11. #define ERROR(msg, index) (fprintf(stderr, (msg), (index)))

12. (c) (e)

13.

// starts here




void f(void);

int main(void)
{
    f();



    return 0;
}

void f(void) {
    printf("N is undefined\n");
}

14.








int main(void)
{
    int a[= 10], i, j, k, m; // error on this line


    i = j;



    i = = 10 * j + 1; //herror here
    i = (j,k) j-k; // error here
    i = (((j*j))*((j*j)));
    i = (((j)*(j))*(j));
    i = jk; // here
    i = "j" "k"; //here
    puts("i" "j");

    i = SQR(j); // here
    i = (j);

    return 0;
}

15.
#ifdef ENGLISH
printf("Insert Disk 1");
#elif defined(FRENCH)
printf("Inserez Le Disque 1");
#elif defined(SPANISH)
printf("Inserte El Disco 1");

16. #pragma ident "foo"
*/