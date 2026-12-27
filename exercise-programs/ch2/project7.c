// This program will divide an amount into the smallest bill denominations of 20, 10, 5, and 1

#include <stdio.h>

int main(void)
{
	int amount, twentyBills, tenBills, fiveBills, oneBills;

	printf("Enter a dollar amount: ");
	scanf("%d", &amount);

	twentyBills = amount / 20;
	amount -= twentyBills * 20;
	tenBills = amount / 10;
	amount -= tenBills * 10;
	fiveBills = amount / 5;
	amount -= fiveBills * 5;
	oneBills = amount;

	printf("\n$20 bills: %d\n", twentyBills);
	printf("$10 bills: %d\n", tenBills);
	printf(" $5 bills: %d\n", fiveBills);
	printf(" $1 bills: %d\n", oneBills);

	return 0;
}
