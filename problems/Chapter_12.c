/*
1.  (a) 14
    (b) 34
    (c) 4
    (d) true
    (e) false

2.  Because low+high /2 is an integer, it cannot be assigned to a pointer. instead, middle = low + (high-low)/2;

3.  {10, 9, 8, 7, 6, 5, 4, 3, 2, 1}

4.  void make_empty(void)
    {
        top_ptr = &contents[0];
    }

    bool is_empty(void)
    {
        return top_ptr == &contents[0];
    }

    bool is_full(void)
    {
        return top == &contents[STACK_SIZE];
    }

5.  (a) illegal because a[0] is a value and p points to the location of a[0]
    (b) legal and true
    (c) legal and true
    (d) legal and true

6. int sum_array(const int a[], int n) {
    int sum, *p;
    for (p = a; p < a+n; p++) {
        sum += *p;
    }
    return sum;
}

7. bool search(const int a[], int n, int key) {
    int p*;
    for (p = a, p < a+n; p++) {
        if (*p == key) {
        return true;
        }
    }
    return false;
}

8. void store_zeros(int a[], int n) {
    int *p = a;
    while (p < a+n) {
        *p++ = 0;
    }
}

9. double inner_product(const double *a, const double *b, int n) {
    double sum = 0;
    while (a < a+n) {
        sum += *a++ * *b++;
    }
    return sum;
}

10. int *find_middle(int a[], int n) {
    return a + (n/2);
}

11. int find_largest(int a[], int n) {
    int *p = a;
    int max = *p++;
    for (p; p < a+n; p++) {
        if (max < *p) {
            max = *p;
        }
    }
    return max;
}

12. void find_two_largest(const int *a, int n, int *largest, int *second_largest) {
    int *p = a;
    *largest = *a;
    *second_largest = *a;
    while (p < a+n) {
        if (*p > largest) {
            *second_largest = *largest;
            *largest = *p;
        }
        else if (*p > *second_largest) {
            *second_largest = *p;
        }
        p++;
    }
}

13. void identity_matrix(int n, int ident[n][n]) {
    int *p = ident[n][0];
    int zeros = 0;
    for (p; p <= ident[n-1][n-1]; p++) {
        if (zeros%n == 0) {
            zeros = 0;
            *p = 1;
        }
        else {
            *p = 0;
        }
    }

}

14. int temperatures[7][24] = {[1][15] = 32};

    for (int (*p)[24] = temperatures; p < &temperatures[0] + 7; p++)
    {
        if (search(*p, 24, 32))
        {
            printf("Found temperature");
            return 0;
        }
    }
    printf("No temperature found");
    return 1;

15. int temperatures[7][24] = {[1][15] = 32};

    for (int *p = temperatures[0]; p < &temperatures[6][23] + 1; p++)
    {
        if ((p - temperatures[0]) % 24 == 0)
        {
            printf("\n");
        }
        printf("%d ", *p);
    }

16. int temperatures[7][24] = {[1][15] = 32}, (*p)[24];

    for (p = &temperatures[0]; p < temperatures + 7; p++)
    {
        printf("Largest on day %d is %d\n", p - &temperatures[0], find_largest(*(p), 24));

17. int sum_two_dimensional_array(const int a[][LEN], int n) {
    int *p = &a[0][0], sum = 0; // this needs to be an address alternatively it can be a[0];
    for (; p < &a[n - 1][LEN - 1]; p++)
    {
        sum += *p;
    }
    return sum;
}

18. int evaluate_position(char board[8][8]) {

    int *p = board[0];
    int total = 0;

    for (p; p < &board[8] + 8; p++) {
            if (*p == 'Q') {
                total += 9;
            }
            if (*p == 'q') total -= 9;
            if (*p == 'R') total += 5;
            if (*p == 'r') total -= 5;
            if (*p == 'B') total += 3;
            if (*p == 'b' || *p == 'n') total -= 3;
            if (*p == 'N') total += 3;
            if (*p == 'P') total += 1;
            if (*p == 'p') total -= 1;
    }

    return total;
}
*/