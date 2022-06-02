/*
** EPITECH PROJECT, 2021
** LIBMY
** File description:
** my_str_isalphanum.c for LIBMY
*/

#include "my.h"

int my_str_isalphanum(char const *str)
{
    for (int i = 0; str[i]; i++) {
        if ((str[i] < 'a' || str[i] > 'z') &&
        (str[i] < 'A' || str[i] > 'Z') &&
        (str[i] < '0' || str[i] > '9'))
            return 0;
    }
    return 1;
}
