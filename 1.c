#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

int main(void)
{
    setlocale(LC_ALL, "RUS");
    setlocale(LC_NUMERIC, "C");

    printf("=== Задание 1: Размеры указателей ===\n");
    char *pc = NULL;
    int *pi = NULL;
    double *pd = NULL;
    printf("sizeof(char*)   = %lu байт\n", (unsigned long)sizeof(pc));
    printf("sizeof(int*)    = %lu байт\n", (unsigned long)sizeof(pi));
    printf("sizeof(double*) = %lu байт\n", (unsigned long)sizeof(pd));

    printf("\n=== Задание 2: Указатели на float ===\n");
    float PI = 3.14159f;
    float *p1 = NULL;
    float *p2 = NULL;
    p1 = p2 = &PI;
    printf("Адрес PI: %p\n", (void *)&PI);
    printf("p1 = %p, *p1 = %f\n", (void *)p1, *p1);
    printf("p2 = %p, *p2 = %f\n", (void *)p2, *p2);

    printf("\n=== Задание 3: Адресная арифметика ===\n");
    int v_int = 10;
    double v_dbl = 20.5;
    char v_chr = 'A';
    short unsigned int v_sui = 5;
    long double v_ldbl = 30.25L;
    _Bool v_bool = 1;

    int *p_int = &v_int;
    double *p_dbl = &v_dbl;
    char *p_chr = &v_chr;
    short unsigned int *p_sui = &v_sui;
    long double *p_ldbl = &v_ldbl;
    _Bool *p_bool = &v_bool;

    printf("int: до=%p, ", (void *)p_int);
    p_int++;
    printf("после ++=%p, ", (void *)p_int);
    p_int--;
    printf("после --=%p, шаг=%ld байт\n", (void *)p_int, (long)((char *)(p_int + 1) - (char *)p_int));

    printf("double: до=%p, ", (void *)p_dbl);
    p_dbl++;
    printf("после ++=%p, ", (void *)p_dbl);
    p_dbl--;
    printf("после --=%p, шаг=%ld байт\n", (void *)p_dbl, (long)((char *)(p_dbl + 1) - (char *)p_dbl));

    printf("char: до=%p, ", (void *)p_chr);
    p_chr++;
    printf("после ++=%p, ", (void *)p_chr);
    p_chr--;
    printf("после --=%p, шаг=%ld байт\n", (void *)p_chr, (long)((char *)(p_chr + 1) - (char *)p_chr));

    printf("short unsigned int: до=%p, ", (void *)p_sui);
    p_sui++;
    printf("после ++=%p, ", (void *)p_sui);
    p_sui--;
    printf("после --=%p, шаг=%ld байт\n", (void *)p_sui, (long)((char *)(p_sui + 1) - (char *)p_sui));

    printf("long double: до=%p, ", (void *)p_ldbl);
    p_ldbl++;
    printf("после ++=%p, ", (void *)p_ldbl);
    p_ldbl--;
    printf("после --=%p, шаг=%ld байт\n", (void *)p_ldbl, (long)((char *)(p_ldbl + 1) - (char *)p_ldbl));

    printf("_Bool: до=%p, ", (void *)p_bool);
    p_bool++;
    printf("после ++=%p, ", (void *)p_bool);
    p_bool--;
    printf("после --=%p, шаг=%ld байт\n", (void *)p_bool, (long)((char *)(p_bool + 1) - (char *)p_bool));

    printf("\n=== Задание 4: Массив и указатели ===\n");
    float array[10] = {1.1f, 2.2f, 3.3f, 4.4f, 5.5f, 6.6f, 7.7f, 8.8f, 9.9f, 10.10f};
    float *ptr_a = array;

    printf("array = %p, &array[0] = %p, &array = %p\n",
           (void *)array, (void *)&array[0], (void *)&array);
    printf("Проверка array == &array[0]: %s\n", (array == &array[0]) ? "истина" : "ложь");

    printf("Прямой порядок (шаг +2):\n");
    for (ptr_a = array; ptr_a < array + 10; ptr_a += 2)
    {
        printf("  адрес=%p, значение=%.2f\n", (void *)ptr_a, *ptr_a);
    }

    printf("Обратный порядок (с --):\n");
    for (ptr_a = &array[9]; ; ptr_a--)
    {
        printf("  адрес=%p, значение=%.2f\n", (void *)ptr_a, *ptr_a);
        if (ptr_a == array)
        {
            break;
        }
    }

    return 0;
}
