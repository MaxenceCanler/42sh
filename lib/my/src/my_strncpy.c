/*
** EPITECH PROJECT, 2021
** LIBMY
** File description:
** my_strncpy.c for LIBMY
*/

#include "../includes/my.h"

char *my_strncpy(char *dest, char const *src, int n)
{
    int i = 0;

    for (; i < n && src[i]; i++)
        dest[i] = src[i];
    dest[i] = '\0';
    return dest;
}
