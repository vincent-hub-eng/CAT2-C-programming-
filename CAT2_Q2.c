/*
Name :Vincent mutua 
reg:CT100/G/26230/25
des: Calculating salary 
*/

#include <stdio.h>

int main() {
    float hours_worked, hourly_wage, gross_pay, tax, net_pay;

    printf("Enter hours worked in a week: ");
    scanf("%f", &hours_worked);

    printf("Enter hourly wage: ");
    scanf("%f", &hourly_wage);

    if (hours_worked > 40) {
        float overtime_hours = hours_worked - 40;
        float overtime_rate = hourly_wage * 1.5;
        gross_pay = 40 * hourly_wage + overtime_hours * overtime_rate;
    } else {
        gross_pay = hours_worked * hourly_wage;
    }

    float taxable_income = gross_pay;
    if (taxable_income <= 600) {
        tax = taxable_income * 0.15;
    } else {
        tax = 600 * 0.15 + (taxable_income - 600) * 0.20;
    }

    net_pay = gross_pay - tax;

    printf("\n--- PAY SUMMARY ---\n");
    printf("Gross Pay: $%.2f\n", gross_pay);
    printf("Taxes:     $%.2f\n", tax);
    printf("Net Pay:   $%.2f\n", net_pay);

    return 0;
}