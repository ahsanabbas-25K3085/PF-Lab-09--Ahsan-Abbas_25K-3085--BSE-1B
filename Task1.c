#include <stdio.h>

int processTransaction(int remainingLimit, int amount)
 {
    if (amount <= remainingLimit) 
	{
        printf("APPROVED\n");
        remainingLimit -= amount;
    } 
	else
	 {
        printf("DECLINED\n");
    }
    return remainingLimit;
}

int main()
 {
    int remainingLimit = 5000;  
    int amount;

    printf("Daily limit = $5000\n");
    printf("Enter transaction amount: ");
    scanf("%d", &amount);

    remainingLimit = processTransaction(remainingLimit, amount);

    printf("Remaining limit: %d\n", remainingLimit);

    return 0;
}

