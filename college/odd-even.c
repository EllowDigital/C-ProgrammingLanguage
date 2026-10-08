// Check if a number is even or odd.

#include <stdio.h>

int main()
{
    int input;

    printf("Enter a Number: ");
    scanf("%d", &input);

    // using modulus operator "%"
    if (input % 2 == 0)
        printf("Entered Number is Even Number.");
    else
        printf("Entered Number is Odd Number.");

    return 1;
}