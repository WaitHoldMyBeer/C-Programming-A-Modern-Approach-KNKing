/*
1. Product is declared outside function, and brackets do not follow function. Second, the height parameter is missing a type.

2. int check(int x, int y, int n) {
    if (x < n && x > 0 && y < n && y > 0)
        return 1;
    return 0;
}

3. int gcd(m, n) {
    int temp;
    while (n != 0) {
        temp = n;
        n = m%n;
        m = temp;
    }
    return temp;
}

4. int day_of_year(int month, int day, int year)
{
    int result = 0;
    int months[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    for (int i = 0; i < month - 1; i++)
    {
        result += months[i];
    }
    result += day;
    if (year % 4 == 0 && year % 100 != 0 && month > 2)
    {
        result++;
    }

    return result;
}

5. int num_digits(int n) {
    int result = 0;
    while (n != 0) {
        n/=10;
        result++;
    }

    return result;
}

6. int digit(int n, int k)
{
    while (k > 1)
    {
        n /= 10;
        k--;
    }

    return n % 10;
}

7.  (a) Legal. result is int.
    (b) Legal. Result is converted to double.
    (c) Legal. Arguments are converted to ints
    (d) Legal. Arguments are converted to ints
    (e) Legal.

8.  (a) legal
    (b) legal
    (c) illegal
    (d) illegal, default return type is int

9. i = 1, j = 2;

10.

(a) int largest(int n, int a[n])
{
    int result = -1;
    for (int i = 0; i < n; i++) {
        if (a[i] > result) {
            result = a[i];
        }
    }

    return result;
}

(b) double average(int a[], int n) {
    double total = 0;
    for (int i = 0; i < n; i++) {
        total += a[i];
    }

    return total/n;
}

(c) int num_positive(int a[], int n) {
    int result = 0;
    n--;
    while (n >= 0) {
        result += a[n] >= 0 ? 1 : 0;
    }

    return result;
}


11. float compute_GPA(char grades[], int n)
{
    float total = 0;
    for (int i = 0; i < n; i++) {
        total += 4-(grades[i] - 'A');
    }

    return total/n;
}


12. double inner_product(double a[], double b[], int n) {
    double product = 0;
    n--;
    while (n >= 0) {
        product += a[n]*b[n];
    }

    return product;
}

13. int evaluate_position(char board[8][8]) {
    int total = 0;

    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
            if (board[i][j] == 'Q') {
                total += 9;
            }
            if (board[i][j] == 'q') total -= 9;
            if (board[i][j] == 'R') total += 5;
            if (board[i][j] == 'r') total -= 5;
            if (board[i][j] == 'B') total += 3;
            if (board[i][j] == 'b' || board[i][j] == 'n') total -= 3;
            if (board[i][j] == 'N') total += 3;
            if (board[i][j] == 'P') total += 1;
            if (board[i][j] == 'p') total -= 1;
        }
    }

    return total;
}

14. It only checks the first element.

15. double median(double x, double y, double z) {
    double median = x;
    if (x <= y && x >= z || (x <= z && x >= y));
    else if (y >= x && y <= z || y >= z && y <= x) median = y;
    else median = z;
    return median;
}

16. int fact(int n) {
    return n<=1 ? 1 : n*fact(n-1);
}

17. int fact(n) {
    int total = 1;
    for (int i = 2; i <=n; i++) {
        total = total*i;
    }

    return total;
}

18. int gcd(m, n) {
    if (n == 0) {
        return m;
    }
    return gcd(n, m%n);
}

19. The function prints the inputted number as binary.
*/