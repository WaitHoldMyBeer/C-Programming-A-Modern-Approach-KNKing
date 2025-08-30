#include <stdio.h>

int main(void)
{
    float shares, price, charge, rival_charge, value;
    
    do {printf("Enter number of shares: ");
    scanf("%f", &shares);
    printf("Enter price per share: ");
    scanf("%f", &price);

    value = price * shares;

    rival_charge = 33.00f + shares*(shares < 2000.00f ? .03f : .02f);

    if (value < 2500)
        charge = 30.00f + .017f*value;
    else if (value < 6250)
        charge = 56.00f + .0066f*value;
    else if (value < 20000.00f)
        charge = 76.00f + .0034f*value;
    else if (value < 50000.00f)
        charge = 100.00f + .0022f*value;
    else if (value < 500000.00f)
        charge = 155.00f + .0011f*value;
    else
        charge = 255.00f+.0009f*value;

    if (charge < 39.00f)
        charge = 39.00f;
    
    printf("Commission: $%.2f\n", charge);
    printf("Rival Commission: $%.2f\n", rival_charge);
    }
    while (shares != 0);
    return 0;
}