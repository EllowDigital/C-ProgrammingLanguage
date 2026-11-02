/*
 * LESSON 07 — DECISION MAKING
 */
#include <stdio.h>

int main(void)
{
    int marks;
    printf("Enter marks (0-100): ");
    if (scanf("%d", &marks) != 1)
    {
        fprintf(stderr, "Please enter an integer.\n");
        return 1;
    }

    if (marks < 0 || marks > 100)
    {
        printf("Marks are out of range.\n");
    }
    else if (marks >= 90)
    {
        printf("Grade A\n");
    }
    else if (marks >= 75)
    {
        printf("Grade B\n");
    }
    else if (marks >= 60)
    {
        printf("Grade C\n");
    }
    else if (marks >= 40)
    {
        printf("Grade D\n");
    }
    else
    {
        printf("Needs improvement\n");
    }

    int choice;
    printf("Menu: 1 Add, 2 Subtract, 3 Multiply. Choose: ");
    if (scanf("%d", &choice) != 1)
    {
        fprintf(stderr, "Invalid menu input.\n");
        return 1;
    }

    int a = 8, b = 3;
    switch (choice)
    {
    case 1:
        printf("Sum = %d\n", a + b);
        break; // Prevents falling through to the next case.
    case 2:
        printf("Difference = %d\n", a - b);
        break;
    case 3:
        printf("Product = %d\n", a * b);
        break;
    default:
        printf("Unknown choice.\n");
    }

    return 0;
}

/*
 * if/else is suitable for ranges and complex conditions.
 * switch is suitable for selecting among constant integral case values.
 * break exits a switch. Without it, execution may fall through.
 * default handles unmatched choices.
 *
 * Try:
 * 1. Find the largest of three numbers.
 * 2. Check leap year (divisible by 400, or divisible by 4 but not 100).
 * 3. Build a menu-driven basic calculator.
 */
