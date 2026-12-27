// This program prints out the current time

#include <stdio.h>
#include <time.h>

int main(void)
{
	time_t now;
	time(&now);

	printf("Current time: %s", ctime(&now));

	return 0;
}
