#include <stdio.h>

int main(void)
{
    float balance, rate, payment;
    int n;

    printf("Enter amount of loan: ");
    scanf("%f", &balance);
    printf("Enter interest rate: ");
    scanf("%f", &rate);
    printf("Enter monthly payment: ");
    scanf("%f", &payment);
    printf("Enter number of payments: ");
    scanf("%d", &n);


    for (int i = 1; i<= n; i++) {
        rate = .01*rate/12.0+1;
        balance = balance*rate - payment;

        printf("Balance remaining after payment %d: %.2f\n", i, balance);
    }
    
    return 0;
}