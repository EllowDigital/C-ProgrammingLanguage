/*
 * LESSON 37 — STRUCT LAYOUT, ENUMS AND TAGGED UNIONS
 */
#include <stddef.h>
#include <stdio.h>

typedef struct
{
    char code;
    int quantity;
    double price;
} Product;

typedef enum
{
    VALUE_INTEGER,
    VALUE_DECIMAL,
    VALUE_TEXT
} ValueKind;

typedef struct
{
    ValueKind kind;
    union
    {
        int integer;
        double decimal;
        const char *text;
    } data;
} Value;

static void print_value(const Value *value)
{
    if (value == NULL)
    {
        return;
    }

    switch (value->kind)
    {
    case VALUE_INTEGER:
        printf("Integer: %d\n", value->data.integer);
        break;
    case VALUE_DECIMAL:
        printf("Decimal: %.2f\n", value->data.decimal);
        break;
    case VALUE_TEXT:
        printf("Text: %s\n", value->data.text);
        break;
    default:
        puts("Unknown value kind");
        break;
    }
}

int main(void)
{
    printf("sizeof(Product): %zu\n", sizeof(Product));
    printf("Offset of code: %zu\n", offsetof(Product, code));
    printf("Offset of quantity: %zu\n", offsetof(Product, quantity));
    printf("Offset of price: %zu\n", offsetof(Product, price));

    /*
     * The compiler may insert padding between structure members or at the
     * end to satisfy alignment. Do not assume exact sizes or offsets.
     */
    Product item = {'A', 12, 19.95};
    printf("Product %c: quantity %d, price %.2f\n", item.code, item.quantity, item.price);

    Value a = {.kind = VALUE_INTEGER, .data.integer = 25};
    Value b = {.kind = VALUE_DECIMAL, .data.decimal = 3.14159};
    Value c = {.kind = VALUE_TEXT, .data.text = "C language"};

    print_value(&a);
    print_value(&b);
    print_value(&c);

    return 0;
}

/*
 * A union's members share the same storage. Read the member that is currently
 * active according to your program's own tag or protocol.
 *
 * Structure layout is implementation-dependent. For external file formats
 * and network protocols, serialize fields explicitly instead of writing an
 * arbitrary structure's raw bytes.
 *
 * Try:
 * 1. Add a boolean field to Product and print it.
 * 2. Create a tagged union for an integer, a decimal and a character.
 * 3. Observe sizeof for different member orders; never rely on one result.
 */
