
#include <stdio.h>  // Preprocessor directive: includes standard input/output functions

int globalNumber = 100;  // Global variable (declared outside all functions)

int main()  // Main function: program execution starts here
{
    // ==========================================
    // 1. VARIABLE DECLARATION
    // ==========================================

    int a;  // Declaration: creating an integer variable

    // ==========================================
    // 2. VARIABLE INITIALIZATION
    // ==========================================

    int b = 5;  // Initialization: declaring and assigning a value together

    // ==========================================
    // 3. VARIABLE ASSIGNMENT
    // ==========================================

    a = 10;  // Assignment: giving a value to an already declared variable

    // ==========================================
    // 4. VARIABLE REASSIGNMENT / UPDATING
    // ==========================================

    a = 20;  // Updating the existing value of a

    // ==========================================
    // 5. DIFFERENT TYPES OF VARIABLES
    // ==========================================

    int age = 18;               // Integer variable
    float height = 5.8f;        // Float variable
    double price = 999.99;      // Double variable
    char grade = 'A';           // Character variable

    // ==========================================
    // 6. MULTIPLE VARIABLE DECLARATION
    // ==========================================

    int x = 10, y = 20, z = 30;  // Declaring multiple variables together

    // ==========================================
    // 7. CONSTANT VARIABLE
    // ==========================================

    const int MAX_MARKS = 100;  // Constant: cannot be modified

    // MAX_MARKS = 200; // ERROR: Cannot change a const variable

    // ==========================================
    // 8. VARIABLE VALUE SWAPPING
    // ==========================================

    int first = 10;
    int second = 20;
    int temp;  // Temporary variable used for swapping

    temp = first;
    first = second;
    second = temp;

    // ==========================================
    // 9. ARITHMETIC OPERATIONS ON VARIABLES
    // ==========================================

    int num1 = 10;
    int num2 = 5;

    int sum = num1 + num2;
    int difference = num1 - num2;
    int multiplication = num1 * num2;
    int division = num1 / num2;
    int remainder = num1 % num2;

    // ==========================================
    // 10. SHORTCUT ASSIGNMENT OPERATORS
    // ==========================================

    int number = 10;

    number += 5;  // Same as number = number + 5
    number -= 2;  // Same as number = number - 2
    number *= 2;  // Same as number = number * 2
    number /= 2;  // Same as number = number / 2
    number %= 3;  // Same as number = number % 3

    // ==========================================
    // 11. INCREMENT AND DECREMENT OPERATORS
    // ==========================================

    int count = 5;

    count++;  // Increment: increases value by 1
    count--;  // Decrement: decreases value by 1

    // ==========================================
    // 12. GLOBAL VARIABLE
    // ==========================================

    // globalNumber was declared outside main()
    // It can be accessed by functions in this file
    // after its declaration.

    // ==========================================
    // 13. LOCAL VARIABLE
    // ==========================================

    int localNumber = 50;  // Local variable: accessible inside main()

    // ==========================================
    // 14. BLOCK SCOPE VARIABLE
    // ==========================================

    {
        int blockNumber = 500;  // Accessible only inside this block

        printf("\nBlock Number = %d\n", blockNumber);
    }

    // printf("%d", blockNumber); // ERROR: Outside its scope

    // ==========================================
    // 15. STATIC VARIABLE
    // ==========================================

    static int staticNumber = 1;

    // Static local variable retains its value
    // between function calls and exists for the whole program.

    // ==========================================
    // 16. VARIABLE SIZE
    // ==========================================

    printf("\nSize of int = %zu bytes", sizeof(a));
    printf("\nSize of float = %zu bytes", sizeof(height));
    printf("\nSize of double = %zu bytes", sizeof(price));
    printf("\nSize of char = %zu bytes", sizeof(grade));

    // ==========================================
    // 17. DISPLAY ALL VARIABLE VALUES
    // ==========================================

    printf("\n\n========== VARIABLE DEMONSTRATION ==========\n");

    printf("\nA = %d", a);
    printf("\nB = %d", b);

    printf("\n\n========== DIFFERENT DATA TYPES ==========\n");

    printf("\nAge = %d", age);
    printf("\nHeight = %.2f", height);
    printf("\nPrice = %.2lf", price);
    printf("\nGrade = %c", grade);

    printf("\n\n========== MULTIPLE VARIABLES ==========\n");

    printf("\nX = %d", x);
    printf("\nY = %d", y);
    printf("\nZ = %d", z);

    printf("\n\nMaximum Marks = %d", MAX_MARKS);

    printf("\n\n========== SWAPPING ==========\n");

    printf("\nFirst = %d", first);
    printf("\nSecond = %d", second);

    printf("\n\n========== ARITHMETIC OPERATIONS ==========\n");

    printf("\nSum = %d", sum);
    printf("\nDifference = %d", difference);
    printf("\nMultiplication = %d", multiplication);
    printf("\nDivision = %d", division);
    printf("\nRemainder = %d", remainder);

    printf("\n\n========== SHORTCUT OPERATORS ==========\n");

    printf("\nNumber = %d", number);

    printf("\n\n========== INCREMENT AND DECREMENT ==========\n");

    printf("\nCount = %d", count);

    printf("\n\n========== SCOPE VARIABLES ==========\n");

    printf("\nGlobal Number = %d", globalNumber);
    printf("\nLocal Number = %d", localNumber);
    printf("\nStatic Number = %d", staticNumber);

    printf("\n\nProgram executed successfully!\n");

    return 0;  // Returns 0 to indicate successful execution
}
