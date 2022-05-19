/*
** EPITECH PROJECT, 2021
** LIBMY
** File description:
** my_malloc_double_tab.c for LIBMY
*/

#include "../includes/my.h"

char *my_malloc_str(int width)
{
    char *str = NULL;

    if ((str = malloc(sizeof(char) * (width + 1))) == NULL) {
        my_putstr_error(FAIL_MALLOC);
        return NULL;
    }
    return str;
}
