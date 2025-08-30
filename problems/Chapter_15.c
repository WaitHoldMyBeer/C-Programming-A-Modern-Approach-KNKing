/**
 * 1. (a) If there is an error in a function, it is standalone. Tasks can be managed easier. Naming conventions make traces easier to follow and code maintainable. It also allows for better protection and information hiding.
 *    (b) There can be a confusing trace and navigation through files. Planning takes more time and consideration.
 *
 * 2.   (b) Putting function definitions in a header file means it cannot call other functions. It also cannot use externally defined variables. Also, if the header is used twice, the function will be defined twice.
 *
 * 3.   No. The include function searches the system directory after failing to identify any headers in current directory.
 *
 * 4.   (a)
 * Value of i: 1
 * Value of j: 2
 * Value of k: 3
 * Value of i + j: 3
 * Value of 2 * i + j - k: 3
 *
 *      (b) The output is nothing.
 *      (c) The output is differs when Debug is defined because debug has been defined before debug.h is imported. Thus, the ifdef directive defines the PRINT_DEBUG macro. However, when it isn't defined, the else directive is executed,
 * and the macro is replaced with nothing, so nothing gets printed.
 *
 *      (d) Yes. The include directive will replace everything from that point with the header. Therefore, if it is defined first, the ifdef directive will always evaluate to false, and thus printdebug will always be nothing.
 *
 * 5.   demo: main.o f1.o f2.o
 *          gcc -o demo main.c f1.c f2.c
 *
 *      main.o: main.c f1.h
 *          gcc -c main.c
 *
 *      f1.o: f1.c f1.h f2.h
 *          gcc -c f1.c
 *
 *      f2.o: f2.c f1.h f2.h
 *          gcc -c f2.c
 *
 * 6.   (a) all of them
 *      (b) f1.o
 *      (c) all of them
 *      (d) f1.o and f2.o
 */