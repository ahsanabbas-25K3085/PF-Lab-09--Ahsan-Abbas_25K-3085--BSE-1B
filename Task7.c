#include <stdio.h>

float rentalCost(int days, float km) 
{
    float base = days * 40;
    float allowed = days * 100;
    float extra = 0;

    if (km > allowed) {
        extra = (km - allowed) * 0.25;
    }

    float total = base + extra;

    if (days >= 7) {
        total *= 0.90;        
    }

    return total;
}

int main() {
    int days;
    float km;

    printf("Enter rental days: ");
    scanf("%d", &days);

    printf("Enter km driven: ");
    scanf("%f", &km);

    float total = rentalCost(days, km);

    printf("Final rental cost: %.2f\n", total);

    return 0;
}

