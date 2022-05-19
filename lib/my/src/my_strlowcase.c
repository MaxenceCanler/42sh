/*
** EPITECH PROJECT, 2021
** LIBMY
** File description:
** my_strlowcase.c for LIBMY
*/

#include "../includes/my.h"

char *my_strlowcase(char *str)
{
    for (int i = 0; str[i]; i++) {
        if (str[i] >= 'A' && str[i] <= 'Z')
            str[i] += 32;
    }
    return str;
}
