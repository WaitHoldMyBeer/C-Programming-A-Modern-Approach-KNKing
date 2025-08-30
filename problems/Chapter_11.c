/*
*
1. (a), (g), (h)

2. (e), (f), (i)

3. line 5 should be *sum; line 7 should be *sum; line 8 should be *avg=*sum/n;

4. void swap(int *p, int *q) {
    int temp = *p;
    *p=*q;
    *q=temp;
}

5. void split_time(long total_sec, int *hr, int *min, int *sec) {
    *sec=total_sec%60;
    *min=total_sec/60;
    *hr=total_sec/3600;
}

6. void find_two_largest(int a[], int n, int *largest, int *second_largest) {
    *largest = a[0];
    *second_largest = 0;
    for (int i = 1; i < n; i++){
        if (a[i] > *second_largest) {
            if (a[i] > *largest) {
                *second_largest = *largest;
                *largest = a[i];
            }
            else {
                *second_largest = *a[i];
            }
        }s
    }
}

7. void split_date(int day_of_year, int year, int *month, int *day) {
    int month_days = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31}, *month = 0;
    if (year % 4 == 0 && year % 100 != 0) {
        month_days[1] = 29;
    }
    while (day_of_year-month_days[*month] != 0) {
        day_of_year-=month_days[*month];
        *month++;
    }
    *day = day_of_year;
}

8. int *find_largest(int a[], int n) {
    int largest = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] > a[largest]) {
            largest=i;
        }
    }
    return &a[largest];
}

*/