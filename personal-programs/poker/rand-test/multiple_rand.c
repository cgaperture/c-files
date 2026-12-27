// This program will generate multiple random numbers between 1 and 6

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
	srand(time(NULL));

	for (int i = 0; i < 5; i++)
	{
		printf("Random number %d: %d\n", i+1, ((rand() % 6) + 1));
	}

	return 0;
}
