/*
** EPITECH PROJECT, 2021
** LIBMY
** File description:
** my_strncat.c for LIBMY
*/

#include "../includes/my.h"

char *my_strncat(char *dest, char const *src, int nb)
{
    int len = my_strlen(dest);
    int i;

    for (i = 0; src[i] && i < nb; i++)
        dest[len + i] = src[i];
    dest[len + i] = '\0';
    return dest;
}
