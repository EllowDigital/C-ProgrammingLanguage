
#include <stdio.h> // Header file for printf() and scanf()

int main()
{
    // ==========================================
    // 1. INTEGER DATA TYPES
    // ==========================================

    int age = 18;                           // Integer: stores whole numbers
    short int smallNumber = 100;            // Short integer
    long int population = 1000000L;         // Long integer
    long long int bigNumber = 9876543210LL; // Very large integer

    // Signed and unsigned integers
    signed int temperature = -10; // Can store positive and negative values
    unsigned int marks = 95;      // Stores only non-negative values

    printf("========== INTEGER DATA TYPES ==========\n");

    printf("Age: %d\n", age);
    printf("Short Integer: %hd\n", smallNumber);
    printf("Long Integer: %ld\n", population);
    printf("Long Long Integer: %lld\n", bigNumber);
    printf("Temperature: %d\n", temperature);
    printf("Unsigned Marks: %u\n", marks);

    // ==========================================
    // 2. FLOATING-POINT DATA TYPES
    // ==========================================

    float percentage = 85.5f;       // Single precision decimal
    double price = 999.99;          // Double precision decimal
    long double pi = 3.1415926535L; // Extended precision decimal

    printf("\n========== FLOATING DATA TYPES ==========\n");

    printf("Float: %f\n", percentage);
    printf("Double: %lf\n", price);
    printf("Long Double: %Lf\n", pi);

    // ==========================================
    // 3. CHARACTER DATA TYPE
    // ==========================================

    char grade = 'A'; // Stores a single character
    signed char number = -5;
    unsigned char value = 250;

    printf("\n========== CHARACTER DATA TYPES ==========\n");

    printf("Grade: %c\n", grade);
    printf("Signed Character: %hhd\n", number);
    printf("Unsigned Character: %hhu\n", value);

    // ==========================================
    // 4. CONSTANT VARIABLE
    // ==========================================

    const float GST = 18.0f; // Constant: value cannot be modified

    printf("\n========== CONSTANT ==========\n");

    printf("GST: %.2f%%\n", GST);

    // GST = 20.0f; // ERROR: Cannot modify a const variable

    // ==========================================
    // 5. SIZEOF OPERATOR
    // ==========================================

    // sizeof() tells us how many bytes a data type occupies.
    // Actual sizes depend on the compiler and system.

    printf("\n========== SIZE OF DATA TYPES ==========\n");

    printf("Size of char: %zu bytes\n", sizeof(char));
    printf("Size of int: %zu bytes\n", sizeof(int));
    printf("Size of short int: %zu bytes\n", sizeof(short int));
    printf("Size of long int: %zu bytes\n", sizeof(long int));
    printf("Size of long long int: %zu bytes\n", sizeof(long long int));
    printf("Size of float: %zu bytes\n", sizeof(float));
    printf("Size of double: %zu bytes\n", sizeof(double));
    printf("Size of long double: %zu bytes\n", sizeof(long double));

    // ==========================================
    // 6. USER INPUT USING SCANF()
    // ==========================================

    int userAge;
    float userHeight;
    char userGrade;

    printf("\n========== USER INPUT ==========\n");

    printf("Enter your age: ");
    scanf("%d", &userAge);

    printf("Enter your height in feet: ");
    scanf("%f", &userHeight);

    printf("Enter your grade: ");
    scanf(" %c", &userGrade); // Space skips leftover whitespace

    printf("\n========== YOUR DETAILS ==========\n");

    printf("Your Age: %d\n", userAge);
    printf("Your Height: %.2f feet\n", userHeight);
    printf("Your Grade: %c\n", userGrade);

    // ==========================================
    // 7. TYPE CONVERSION
    // ==========================================

    int a = 10;
    float b = 3.0f;

    // Implicit conversion: int is automatically converted to float
    float result1 = a / b;

    // Explicit conversion: manually converting int to float
    float result2 = (float)a / b;

    printf("\n========== TYPE CONVERSION ==========\n");

    printf("Implicit Conversion: %.2f\n", result1);
    printf("Explicit Conversion: %.2f\n", result2);

    // ==========================================
    // 8. BOOLEAN DATA TYPE (C99)
    // ==========================================

    // _Bool is a built-in C boolean type.
    // stdbool.h provides the bool, true and false names.

#include <stdbool.h>

    bool isStudent = true;

    printf("\n========== BOOLEAN DATA TYPE ==========\n");

    printf("Is Student: %d\n", isStudent); // 1 = true, 0 = false

    // ==========================================
    // 9. ENUM DATA TYPE
    // ==========================================

    enum Day
    {
        MONDAY = 1,
        TUESDAY,
        WEDNESDAY,
        THURSDAY,
        FRIDAY
    };

    enum Day today = WEDNESDAY;

    printf("\n========== ENUM DATA TYPE ==========\n");

    printf("Today (Enum Value): %d\n", today);

    // ==========================================
    // 10. PROGRAM END
    // ==========================================

    return 0; // 0 means successful program execution
}
