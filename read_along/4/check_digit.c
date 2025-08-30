#include <stdio.h>

int main(void)
{
    int t, m1, m2, m3, m4, m5, p1, p2, p3, p4, p5, sum1, sum2, check, inputted_check;
    
    printf("Enter the first 11 digits of the UPC: ");
    scanf("%1d%1d%1d%1d%1d%1d%1d%1d%1d%1d%1d%1d", &t, &m1, &m2, &m3, &m4, &m5, &p1, &p2, &p3, &p4, &p5, &check);

    sum1 = t+m2+m4+p1+p3+p5;
    sum2 = m1+m3+m5+p2+p4;
    check =  9-(((sum1*3+sum2)-1)%10);
    printf("Check Digit: %d", check);

    if(check == inputted_check) printf("VALID")
    else printf("NOT VALID");
    return 0;
}