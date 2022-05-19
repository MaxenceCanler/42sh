/*
** EPITECH PROJECT, 2022
** LIBMY
** File description:
** my_char_isletter.c for LIBMY
*/

#include "../../includes/my.h"

int my_char_isletter(char c)
{
    if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'))
        return 1;
    return 0;
}
