// This program will print the earlier date out of two

#include <stdio.h>
#include <stdbool.h>

int main(void)
{
    int m1, m2, d1, d2, y1, y2;
    bool isDate1Earlier = false;

    printf("Enter first date (mm/dd/yy): ");
    scanf("%d/%d/%d", &m1, &d1, &y1);

    printf("Enter second date (mm/dd/yy): ");
    scanf("%d/%d/%d", &m2, &d2, &y2);

    if (y1 < y2) {
        isDate1Earlier = true;
    } else if (m1 < m2 && y1 == y2) {
        isDate1Earlier = true;
    } else if (d1 < d2 && m1 == m2 && y1 == y2) {
        isDate1Earlier = true;
    }

    if (y1 == y2 && m1 == m2 && d1 == d2) {
        printf("The dates are the same\n");
    } else if (isDate1Earlier) {
        printf("%d/%d/%.2d is earlier than %d/%d/%.2d\n", m1, d1, y1, m2, d2, y2);
    } else {
        printf("%d/%d/%.2d is earlier than %d/%d/%.2d\n", m2, d2, y2, m1, d1, y1);
    }

    return 0;
}