/*
** EPITECH PROJECT, 2021
** LIBMY
** File description:
** my_str_isalpha.c for LIBMY
*/

#include "../../includes/my.h"

int my_str_isalpha(char const *str)
{
    for (int i = 0; str[i]; i++) {
        if ((str[i] < 'a' || str[i] > 'z') && (str[i] < 'A' || str[i] > 'Z'))
            return 0;
    }
    return 1;
}
