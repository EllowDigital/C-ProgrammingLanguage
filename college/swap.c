// 1. Swap two numbers.

#include <stdio.h>

int main()
{
    int a, b, temp;

    printf("Enter First Number: ");
    scanf("%d", &a);
    printf("Enter Second Number: ");
    scanf("%d", &b);

    printf("\nEntered Number Before Swapped: a=%d, b=%d", a, b);

    // swap logic
    temp = a;
    a = b;
    b = temp;

    printf("\nAfter Swapped Number: a=%d, b=%d", a, b);

    return 0;
}