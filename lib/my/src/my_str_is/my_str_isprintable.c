/*
** EPITECH PROJECT, 2021
** LIBMY
** File description:
** my_str_isprintable.c for LIBMY
*/

#include "../../includes/my.h"

int my_str_isprintable(char const *str)
{
    for (int i = 0; str[i]; i++) {
        if (str[i] < 32 && str[i] >= 127)
            return 0;
    }
    return 1;
}
