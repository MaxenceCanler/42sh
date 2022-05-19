/*
** EPITECH PROJECT, 2021
** LIBMY
** File description:
** my_int_to_str.c for LIBMY
*/

#include "../includes/my.h"

static char *case_zero(char *str, int i)
{
    if (i == 0) {
        if ((str = my_malloc_str(2)) == NULL)
            return NULL;
        str[0] = '0';
        str[1] = '\0';
    }
    return str;
}

static char *case_neg(char *str, int i, int j)
{
    int c = 0;
    int k = 0;
    int temp = 0;

    if (i <= -1) {
        i *= -1;
        for (; i >= j; j *= 10, c++);
        if ((str = my_malloc_str(c + 1)) == NULL)
            return NULL;
        str[0] = '-';
        for (; k < c; k++) {
            j /= 10;
            temp = (i / j);
            i -= (temp * j);
            str[k + 1] = (temp) + '0';
            str[k + 2] = '\0';
        }
        return str;
    }
    return case_zero(str, i);
}

char *my_int_to_str(int nb)
{
    int j = 1;
    int c = 0;
    int k = 0;
    int temp = 0;
    char *str = NULL;

    if (nb >= 1) {
        for (; nb >= j; j *= 10, c++);
        if ((str = my_malloc_str(c + 1)) == NULL)
            return NULL;
        for (; k < c; k++) {
            j /= 10;
            temp = (nb / j);
            nb -= (temp * j);
            str[k] = (temp) + '0';
            str[k + 1] = '\0';
        }
        return str;
    }
    return case_neg(str, nb, 1);
}
