/*
 * College Lab 02 — Check whether an integer is even or odd.
 */
#include <stdio.h>

int main(void)
{
    int number;
    printf("Enter an integer: ");

    if (scanf("%d", &number) != 1)
    {
        fprintf(stderr, "Invalid input. Please enter an integer.\n");
        return 1;
    }

    if (number % 2 == 0)
    {
        puts("The number is even.");
    }
    else
    {
        puts("The number is odd.");
    }

    return 0;
}
