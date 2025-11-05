/*
NAME: NZISA MICHAEL MUSYOKA
REG NO: CT100/G/26226/25
DESCRIPTION: A program to prompt user to enter hours worked in a week and hourly wage
DATE: 5/11/2025
*/

#include <stdio.h>

int main() {
    float hours, rate, gross_pay, taxes, net_pay;
    
    // Input
    printf("Enter hours worked in a week: ");
    scanf("%f", &hours);
    
    printf("Enter hourly wage: ");
    scanf("%f", &rate);
    
    // Calculate gross pay
    if (hours <= 40)
        gross_pay = hours * rate;
    else
        gross_pay = (40 * rate) + ((hours - 40) * rate * 1.5);  // Overtime
    
    // Calculate taxes
    if (gross_pay <= 600)
        taxes = 0.15 * gross_pay;
    else
        taxes = (0.15 * 600) + (0.20 * (gross_pay - 600));
    
    // Net pay
    net_pay = gross_pay - taxes;
    
    // Output
    printf("\nGross pay: $%.2f", gross_pay);
    printf("\nTaxes: $%.2f", taxes);
    printf("\nNet pay: $%.2f\n", net_pay);
    
    return 0;
}
