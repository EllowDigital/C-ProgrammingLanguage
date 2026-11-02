/*
 * LESSON 39 — BINARY FILES AND EXPLICIT SERIALIZATION
 *
 * This example writes a 32-bit unsigned integer in big-endian byte order.
 * It does not write a compiler-dependent struct directly to disk.
 */
#include <stdint.h>
#include <stdio.h>

static int write_u32_be(FILE *file, uint32_t value)
{
    unsigned char bytes[4];

    bytes[0] = (unsigned char)(value >> 24);
    bytes[1] = (unsigned char)(value >> 16);
    bytes[2] = (unsigned char)(value >> 8);
    bytes[3] = (unsigned char)value;

    return fwrite(bytes, 1, sizeof bytes, file) == sizeof bytes;
}

static int read_u32_be(FILE *file, uint32_t *value)
{
    unsigned char bytes[4];

    if (value == NULL || fread(bytes, 1, sizeof bytes, file) != sizeof bytes)
    {
        return 0;
    }

    *value = ((uint32_t)bytes[0] << 24) | ((uint32_t)bytes[1] << 16) | ((uint32_t)bytes[2] << 8) |
             (uint32_t)bytes[3];
    return 1;
}

int main(void)
{
    const char *path = "lesson39_data.bin";
    const uint32_t original = UINT32_C(0x1234ABCD);
    uint32_t restored = 0;

    FILE *output = fopen(path, "wb");
    if (output == NULL)
    {
        perror("fopen for writing");
        return 1;
    }

    if (!write_u32_be(output, original))
    {
        fputs("Write failed.\n", stderr);
        (void)fclose(output);
        return 1;
    }
    if (fclose(output) != 0)
    {
        perror("fclose after writing");
        return 1;
    }

    FILE *input = fopen(path, "rb");
    if (input == NULL)
    {
        perror("fopen for reading");
        return 1;
    }

    if (!read_u32_be(input, &restored))
    {
        fputs("Read failed or file was too short.\n", stderr);
        (void)fclose(input);
        return 1;
    }
    if (fclose(input) != 0)
    {
        perror("fclose after reading");
        return 1;
    }

    printf("Original: 0x%08X\n", (unsigned)original);
    printf("Restored: 0x%08X\n", (unsigned)restored);
    return restored == original ? 0 : 1;
}

/*
 * Binary file reminders:
 * - Open binary files with "rb", "wb" or "ab" where the platform distinguishes
 *   text and binary modes.
 * - Check fread/fwrite counts; a short operation is not automatically success.
 * - Check fclose when a write error matters; buffered errors may appear at close.
 * - Raw struct dumps can contain padding and depend on ABI, byte order and type
 *   sizes. Explicit serialization makes a format easier to document.
 *
 * Try:
 * 1. Write and read a 16-bit unsigned integer.
 * 2. Add a version byte to the file format.
 * 3. Detect a truncated file and report a clear error.
 */
