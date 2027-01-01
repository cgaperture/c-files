// This program will print FUCK OFF a certain number of times

#include <stdio.h>

int main(void)
{
    int n;

    printf("Enter amount of times: ");
    scanf("%d", &n);
    printf("\n");

    for (int i = 0; i < n; i++) {
        printf("FUCK OFF!\n");
    }

    return 0;
}