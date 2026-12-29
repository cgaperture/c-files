// This program will convert a numerical grade into a letter grade (0-99)

#include <stdio.h>

int main(void)
{
    int d1, d2;

    printf("Enter numerical grade: ");
    scanf("%1d%1d", &d1, &d2);

    switch (d1)
    {
    case 9:
        printf("Letter grade: A\n");
        break;
    case 8:
        printf("Letter grade: B\n");
        break;
    case 7:
        printf("Letter grade: C\n");
        break;
    case 6:
        printf("Letter grade: D\n");
        break;
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
        printf("Letter grade: F\n");
        break;
    default:
        printf("Out of range (0-99)!\n");
        break;
    }

    return 0;
}