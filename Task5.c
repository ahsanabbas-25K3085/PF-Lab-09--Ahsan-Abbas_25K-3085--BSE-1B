#include <stdio.h>

float billCalculation(float food, int people)
 {
    float tax = food * 0.08;
    float tip = (food > 50) ? food * 0.15 : food * 0.10;
    float service = (people > 6) ? food * 0.05 : 0;

    return food + tax + tip + service;
}

int main() 
{
    float food;
    int people;

    printf("Enter food cost: ");
    scanf("%f", &food);

    printf("Enter number of people: ");
    scanf("%d", &people);

    float total = billCalculation(food, people);
    printf("Total bill: %.2f\n", total);

    return 0;
}

