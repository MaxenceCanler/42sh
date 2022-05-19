/*
** EPITECH PROJECT, 2021
** LIBMY
** File description:
** my_strndup.c for LIBMY
*/

#include "../includes/my.h"

char *my_strndup(char const *str, int n)
{
    char *dest = NULL;
    int i = 0;

    if ((dest = my_malloc_str(n + 1)) == NULL)
        return NULL;
    for (; str[i] && i <= n; i++)
        dest[i] = str[i];
    dest[i] = '\0';
    return dest;
}
