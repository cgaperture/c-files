// This program will prompt for n, then print all squares between 1 and n, if it is even

#include <stdio.h>

int main(void)
{
    int n, i, squaredNumber = 2;

    printf("Enter a positive integer: ");
    scanf("%d", &n);

    do {
        i = squaredNumber * squaredNumber;
        squaredNumber++;
        if (i % 2 == 0) {
            printf("%d\n", i);
        }
    } while (i < n);

    return 0;
}