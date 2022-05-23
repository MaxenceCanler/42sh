/*
** EPITECH PROJECT, 2022
** LIBMY
** File description:
** my_char_isspecial.c for LIBMY
*/

#include "my.h"

int my_char_isspecial(char c)
{
    if ((c >= ' ' && c <= '/') || (c >= ':' && c <= '@') ||
        (c >= '[' && c <= '`') || (c >= '{' && c <= '~'))
        return 1;
    return 0;
}
