#include <stdio.h>

int main(void)
{
    printf("Hello from the latest GCC compiler!\n");
    printf("C Standard: %ld\n", __STDC_VERSION__);

    return 0;
}