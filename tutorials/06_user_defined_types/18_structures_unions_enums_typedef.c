/*
 * LESSON 18 — STRUCTURES, UNIONS, ENUMS AND TYPEDEF
 */
#include <stdio.h>

typedef struct {
    int id;
    char name[40];
    double cgpa;
} Student;

union Number {
    int integer;
    float decimal;
};

enum Semester {
    FIRST = 1,
    SECOND,
    THIRD
};

int main(void)
{
    Student student = {101, "Aarav", 8.4};
    printf("ID: %d, Name: %s, CGPA: %.2f\n",
           student.id, student.name, student.cgpa);

    union Number number;
    number.integer = 25;
    printf("Union integer: %d\n", number.integer);

    // Writing another union member changes the stored representation;
    // only the most recently written member should normally be read.
    number.decimal = 2.5f;
    printf("Union decimal: %.1f\n", number.decimal);

    enum Semester current = SECOND;
    printf("Semester code: %d\n", current);

    return 0;
}

/*
 * struct: groups multiple members; each member has its own storage.
 * union: members share storage; size is enough for its largest member
 *        (plus possible padding/alignment).
 * enum: defines named integer constants.
 * typedef: creates an alias for a type.
 *
 * Try:
 * 1. Define a Book structure with title, author and price.
 * 2. Create an array of 5 Student structures.
 * 3. Write a function that prints a Student.
 */
