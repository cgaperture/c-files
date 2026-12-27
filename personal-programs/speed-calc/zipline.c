// This program will calculate the maximum speed from using a zipline, ignoring any form of friction or air resistance

#define GRAVITY 9.81

#include <stdio.h>
#include <math.h>

int main(void)
{
    double height;
    double maxSpeed;

    printf("Type in the height between the start of the zipline to the end: ");
    scanf("%lf", &height);
    printf("\n==========INFORMATION==========\n");
    printf("\nHeight: %f\n", height);

    maxSpeed = sqrt(2.0 * GRAVITY * height);

    printf("Max Speed: %.3f\n", maxSpeed);
    
    return 0;
}