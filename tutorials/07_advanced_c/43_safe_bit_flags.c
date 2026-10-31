/*
 * LESSON 43 — FLAGS, MASKS AND BITWISE OPERATIONS
 */
#include <stdio.h>

enum Permission {
    PERMISSION_READ    = 1u << 0,
    PERMISSION_WRITE   = 1u << 1,
    PERMISSION_EXECUTE = 1u << 2
};

static int has_permission(unsigned int flags, unsigned int permission)
{
    return (flags & permission) != 0U;
}

int main(void)
{
    unsigned int permissions = 0U;

    /* Turn bits on with OR. */
    permissions |= PERMISSION_READ;
    permissions |= PERMISSION_WRITE;

    printf("Read allowed: %s\n",
           has_permission(permissions, PERMISSION_READ) ? "yes" : "no");
    printf("Execute allowed: %s\n",
           has_permission(permissions, PERMISSION_EXECUTE) ? "yes" : "no");

    /* Turn a bit off with AND and NOT. */
    permissions &= ~PERMISSION_WRITE;

    /* Toggle a bit with XOR. */
    permissions ^= PERMISSION_EXECUTE;

    printf("Final flags: 0x%X\n", permissions);
    return 0;
}

/*
 * Bit-mask patterns:
 * - set:    flags |= MASK
 * - clear:  flags &= ~MASK
 * - toggle: flags ^= MASK
 * - test:   (flags & MASK) != 0
 *
 * Use unsigned integer types for bit manipulation. Be careful that shift
 * counts must be non-negative and smaller than the width of the promoted
 * left operand. Avoid shifting into or beyond invalid bit positions.
 *
 * Try:
 * 1. Add a function that clears several flags at once.
 * 2. Store four on/off settings in one unsigned integer.
 * 3. Write a function that counts set bits.
 */
