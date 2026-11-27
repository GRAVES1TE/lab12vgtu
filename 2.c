#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

void print_bytes(const void *ptr, int size)
{
    const unsigned char *bytes = (const unsigned char *)ptr;
    for (int i = 0; i < size; i++)
    {
        printf("%02X ", bytes[i]);
    }
    printf("\n");
}

int main(void)
{
    setlocale(LC_ALL, "RUS");
    setlocale(LC_NUMERIC, "C");

    printf("=== Анализ порядка байтов ===\n");
    int x = 0x12345678;
    const unsigned char *p = (const unsigned char *)&x;

    printf("Число: 0x%08X\n", (unsigned int)x);
    printf("Байты в памяти (от младшего адреса к старшему): ");
    print_bytes(&x, (int)sizeof(x));

    if (p[0] == 0x78 && p[sizeof(x) - 1] == 0x12)
    {
        printf("Порядок байтов: little-endian (от младшего к старшему)\n");
    }
    else if (p[0] == 0x12 && p[sizeof(x) - 1] == 0x78)
    {
        printf("Порядок байтов: big-endian (от старшего к младшему)\n");
    }
    else
    {
        printf("Порядок байтов: смешанный (mixed-endian)\n");
    }

    printf("\n=== Побайтовое представление числа 12345 ===\n");
    int val_int = 12345;
    float val_float = 12345.0f;
    double val_double = 12345.0;

    printf("int    (12345)   [%lu байт]: ", (unsigned long)sizeof(val_int));
    print_bytes(&val_int, (int)sizeof(val_int));

    printf("float  (12345.0) [%lu байт]: ", (unsigned long)sizeof(val_float));
    print_bytes(&val_float, (int)sizeof(val_float));

    printf("double (12345.0) [%lu байт]: ", (unsigned long)sizeof(val_double));
    print_bytes(&val_double, (int)sizeof(val_double));

    return 0;
}
