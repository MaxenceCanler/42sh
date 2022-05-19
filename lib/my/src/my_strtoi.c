/*
** EPITECH PROJECT, 2021
** LIBMY
** File description:
** my_strtoi.c for LIBMY
*/

#include "../includes/my.h"

int my_strtoi(char *str, char **end)
{
    int i = 0;
    int nb = 0;
    char sign = 1;

    if (!(str))
        return nb;
    sign = (str[0] == '-') ? sign + 1 : sign;
    i = (str[i] == '-' || str[i] == '+') ? i + 1 : i;
    for (; str[i] >= '0' && str[i] <= '9'; i++) {
        nb *= 10;
        nb += str[i] - '0';
    }
    *end = str + i;
    return nb * sign;
}
