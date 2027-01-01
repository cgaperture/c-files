// Computes a fraction in the lowest possible terms

#include <stdio.h>

int main(void)
{
    int numerator1, denominator1, numerator2, denominator2, m, n, temp, gcd = -1;

    printf("Enter a fraction: ");
    scanf("%d/%d", &numerator1, &denominator1);

    m = numerator1;
    n = denominator1;

    while (gcd == -1) {
        if (n == 0) {
            gcd = m;
        } else {
            temp = m;
            m = n;
            
            n = temp % n;
        }
    }

    numerator2 = numerator1 / gcd;
    denominator2 = denominator1 / gcd;

    printf("In lowest terms %d/%d\n", numerator2, denominator2);

    return 0;
}