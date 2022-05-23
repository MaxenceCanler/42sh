/*
** EPITECH PROJECT, 2022
** LIBMY
** File description:
** my_strdup_from.c for LIBMY
*/

#include "my.h"

char *my_strdup_from(char *str, int i)
{
    char *tmp = NULL;
    int j = 0;

    if ((tmp = my_malloc_str(my_strlen(str))) == NULL)
        return NULL;
    for (; str[i] != '\0' && str[i] != ' '; i++, j++)
        tmp[j] = str[i];
    tmp[j] = '\0';
    return tmp;
}
