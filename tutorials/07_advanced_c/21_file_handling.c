/*
 * LESSON 21 — FILE HANDLING
 */
#include <stdio.h>

int main(void)
{
    const char *filename = "learning_notes.txt";
    FILE *file = fopen(filename, "w"); // Create or truncate for writing.

    if (file == NULL)
    {
        perror("fopen for writing");
        return 1;
    }

    if (fprintf(file, "C programming practice\nScore: %d\n", 95) < 0)
    {
        perror("fprintf");
        fclose(file);
        return 1;
    }

    if (fclose(file) == EOF)
    {
        perror("fclose");
        return 1;
    }

    file = fopen(filename, "r");
    if (file == NULL)
    {
        perror("fopen for reading");
        return 1;
    }

    char line[100];
    while (fgets(line, sizeof line, file) != NULL)
    {
        fputs(line, stdout);
    }

    if (ferror(file))
    {
        perror("file read");
        fclose(file);
        return 1;
    }

    if (fclose(file) == EOF)
    {
        perror("fclose");
        return 1;
    }
    return 0;
}

/*
 * Common modes: r read, w write/truncate, a append,
 * r+ read/write existing, w+ read/write/truncate, a+ read/append.
 * Add b for binary mode where appropriate.
 *
 * Always check fopen and relevant read/write results; close opened files.
 *
 * Try:
 * 1. Append a new line to the file.
 * 2. Count lines and characters.
 * 3. Store and load student records.
 */
