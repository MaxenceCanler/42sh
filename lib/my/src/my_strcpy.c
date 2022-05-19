/*
** EPITECH PROJECT, 2021
** LIBMY
** File description:
** my_strcpy.c for LIBMY
*/

#include "../includes/my.h"

char *my_strcpy(char *dest, char const *src)
{
    int i = 0;

    for (; src[i]; i++)
        dest[i] = src[i];
    dest[i] = '\0';
    return dest;
}
