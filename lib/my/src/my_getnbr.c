/*
** EPITECH PROJECT, 2021
** LIBMY
** File description:
** my_getnbr.c for LIBMY
*/

#include "../includes/my.h"

int my_getnbr(char const *str)
{
    int i = 0;
    int nb = 0;
    char sign = '+';

    for (; str[i] != '\0' && (str[i] < '0' || str[i] > '9'); i++) {
        if (str[i] == '-' || str[i] == '+')
            sign = str[i];
    }
    for (; str[i] >= '0' && str[i] <= '9'; i++) {
        if ((nb >= 214748364 && str[i] > '7') || nb >= 214748365)
            return 0;
        nb *= 10;
        nb += str[i] - '0';
    }
    if (sign == '-')
        nb = -nb;
    return nb;
}
