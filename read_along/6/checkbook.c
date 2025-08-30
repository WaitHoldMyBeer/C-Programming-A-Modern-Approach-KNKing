#include <stdio.h>

int main(void)
{
    int command;
    float balance = 0, credit = 0, debit = 0;
    printf("*** ACME account balancing program ***\n");
    printf("Commands: 0=clear, 1=credit, 2=debit, 3=balance, 4=exit \n \n");
    for (;;) {
        printf("Enter command: ");
        scanf("%d", &command);
        switch(command) {
            case 0: 
                balance = 0; 
                break;
            case 1: 
                printf("Enter amount of credit: ");
                scanf("%f", &credit);
                balance += credit;
                credit = 0;
                break;
            case 2:
                printf("Enter amount of debit: ");
                scanf("%f", &debit);
                balance -= debit;
                debit = 0;
                break;
            case 3:
                printf("Balance: %f", balance);
                break;
            case 4:
                return 0;
            default:
                printf("Commands: 0=clear, 1=credit, 2=debit, 3=balance, 4=exit \n \n");
        }
    }
}