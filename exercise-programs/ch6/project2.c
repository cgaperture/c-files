// This program will calculate the greatest common divisor between two numbers

#include <stdio.h>

int main(void)
{
    int m, n, temp, gcd = -1;

    printf("Enter two integers: ");
    scanf("%d%d", &m, &n);

    while (gcd == -1) {
        if (n == 0) {
            gcd = m;
        } else {
            temp = m;
            m = n;
            
            n = temp % n;
        }
    }

    printf("Greatest common divisor: %d\n", gcd);

    return 0;
}