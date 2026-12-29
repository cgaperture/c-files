// This program is a 0 player game of poker where the computers play each other

#define TEST_MODE 0

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
#if TEST_MODE
	// For testing purposes, the seed is set to 1
	srand(1);
#elif !TEST_MODE
	srand(time(NULL));
#endif

	int bots, card, suit;

	printf("Enter the number of bots: ");
	scanf("%d", &bots);
	printf("Bots: %d\n", bots);

	card = (rand() % 13) + 2;
	suit = (rand() % 4) + 1;

	printf("Card: %d\n", card);
	printf("Suit: %d\n", suit);

	return 0;
}
