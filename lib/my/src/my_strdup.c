/*
** EPITECH PROJECT, 2021
** LIBMY
** File description:
** my_strdup.c for LIBMY
*/

#include "../includes/my.h"

char *my_strdup(char const *str)
{
    char *dest = NULL;
    int i = 0;

    if ((dest = my_malloc_str(my_strlen(str) + 1)) == NULL)
        return NULL;
    for (; str[i]; i++)
        dest[i] = str[i];
    dest[i] = '\0';
    return dest;
}
