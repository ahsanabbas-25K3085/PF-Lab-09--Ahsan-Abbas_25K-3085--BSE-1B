#include <stdio.h>

float taxCalculator(float income, float *taxOut) 
{
    float tax = 0;

    if (income <= 20000) {
        tax = 0;
    } 
    else if (income >20000 && income<= 50000) {
        tax = (income - 20000) * 0.10;
    } 
    else {
        tax = 30000 * 0.10 + (income - 50000) * 0.20;
    }

    *taxOut = tax;
    return income - tax;
}

int main()
 {
    float income, tax;

    printf("Enter gross income: ");
    scanf("%f", &income);

    float net = taxCalculator(income, &tax);

    printf("Tax amount: %.2f\n", tax);
    printf("Net income: %.2f\n", net);

    return 0;
}

