// This program will display an amount with a 5% tax

#include <stdio.h>

int main(void)
{
	float amount, amountWithTax;

	printf("Enter an amount: ");
	scanf("%f", &amount);
	amountWithTax = amount * 1.05;
	printf("With tax added: $%.2f\n", amountWithTax);

	return 0;
}
