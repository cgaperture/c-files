// This program will reverse a three digit number

#include <stdio.h>

int main(void)
{
	int num, d1, d2, d3;

	printf("Enter a three-digit number: ");
	scanf("%d", &num);

	d1 = num / 100;
	d2 = (num / 10) % 10;
	d3 = num % 10;

	printf("The reversal is: %d%d%d\n", d3, d2, d1);

	return 0;
}
