#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>
#include <stddef.h>

#define PRINT_TYPE_SIZE(T, name) \
    do \
    { \
        T arr[2]; \
        long sz = (long)((char *)&arr[1] - (char *)&arr[0]); \
        printf("%-22s : %ld байт\n", name, sz); \
    } while (0)

int main(void)
{
    setlocale(LC_ALL, "RUS");

    printf("=== Размеры типов данных (через адресную арифметику) ===\n");
    PRINT_TYPE_SIZE(char, "char");
    PRINT_TYPE_SIZE(short int, "short int");
    PRINT_TYPE_SIZE(unsigned short int, "unsigned short int");
    PRINT_TYPE_SIZE(int, "int");
    PRINT_TYPE_SIZE(unsigned char, "unsigned char");
    PRINT_TYPE_SIZE(wchar_t, "wchar_t");
    PRINT_TYPE_SIZE(long long int, "long long int");
    PRINT_TYPE_SIZE(size_t, "size_t");
    PRINT_TYPE_SIZE(float, "float");
    PRINT_TYPE_SIZE(double, "double");
    PRINT_TYPE_SIZE(signed int, "signed int");

    return 0;
}
