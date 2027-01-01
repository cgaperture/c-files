// Prints out a 1 month calendar

#include <stdio.h>

int main(void) {
    int days, startingDay;

    printf("Enter number of days in month: ");
    scanf("%d", &days);
    printf("Enter starting day of the week (1=Sun, 7=Sat): ");
    scanf("%d", &startingDay);

    printf("\n");

    for (int j = 1; j < startingDay; j++) {
            printf("   ");
    }

    for (int i = 1; i <= days; i++) {
        printf("%2d ", i);

        if (startingDay % 7 == 0) {
            printf("\n");
        }
        startingDay++;
    }

    printf("\n");

    return 0;
}