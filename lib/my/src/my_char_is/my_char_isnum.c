/*
** EPITECH PROJECT, 2022
** LIBMY
** File description:
** my_char_isnum.c for LIBMY
*/

#include "../../includes/my.h"

int my_char_isnum(char c)
{
    if (c > '0' && c < '9')
        return 1;
    return 0;
}
