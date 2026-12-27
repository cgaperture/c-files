// This program will generate a random number between 1 and 100

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
	int random_num = 0;

	srand(time(NULL));

	printf("Random number: %d\n", ((rand() % 100) + 1));

	return 0;
}
