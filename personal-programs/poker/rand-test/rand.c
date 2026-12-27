// Generates a random number

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
	int random_num;
	srand(time(NULL));

	printf("Generating random number between (1-6): ");
	random_num = (rand() % 6) + 1;
	printf("%d\n", random_num);

	return 0;
}
