/*
** EPITECH PROJECT, 2022
** LIBMY
** File description:
** my_char_isprintable.c for LIBMY
*/

#include "../../includes/my.h"

int my_char_isprintable(char c)
{
    if (c > 32 && c < 127)
        return 1;
    return 0;
}
