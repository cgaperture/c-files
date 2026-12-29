// This program will calculate the maximum speed from using a zipline, ignoring any form of friction or air resistance
// This program is made to be exported as a windows dll

#define EXPORT __declspec(dllexport)
#define GRAVITY 9.81

#include <math.h>

EXPORT double ZiplineMaxSpeed(double height)
{
    return sqrt(2.0 * GRAVITY * height);
}