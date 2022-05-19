/*
** EPITECH PROJECT, 2021
** LIBMY
** File description:
** my_strcat.c for LIBMY
*/

#include "../includes/my.h"

char *my_strcat(char *dest, char const *src)
{
    int dest_len = my_strlen(dest);
    int i = 0;

    for (; src[i]; i++)
        dest[dest_len + i] = src[i];
    dest[dest_len + i] = '\0';
    return dest;
}
