/*
** EPITECH PROJECT, 2021
** LIBMY
** File description:
** my_strlen_tochar.c for LIBMY
*/

#include "../includes/my.h"

int my_strlen_tochar(char const *str, char c)
{
    int i = 0;

    for (; str[i] && str[i] != c; i++);
    return i;
}
