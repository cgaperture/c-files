// This program will return the largest number entered by the user

#include <stdio.h>

int main(void)
{
	float n, pastNumber = 0.0f;

	do {
		printf("Enter a number: ");
		scanf("%f", &n);

		if (n >= pastNumber) {
			pastNumber = n;
		}
	} while (n > 0.0f);

	printf("\nThe largest number entered was %.2f\n", pastNumber);

	return 0;
}
