// Find a Area of Circle

#include <stdio.h>

int main()
{
    float r, area;
    float pi = 3.14;

    printf("Enter a Radius: ");
    scanf("%f", &r);

    // Logic
    area = pi * r * r;

    // we used .4 in %f "%.4f" to shwow upto four decimal points

    printf("Area: %.4f", area);
    return 0;
}