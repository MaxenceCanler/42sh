/*
** EPITECH PROJECT, 2021
** LIBMY
** File description:
** my_strupcase.c for LIBMY
*/

#include "../includes/my.h"

char *my_strupcase(char *str)
{
    for (int i = 0; str[i]; i++) {
        if (str[i] >= 'a' && str[i] <= 'z')
            str[i] -= 32;
    }
    return str;
}
