/*
** EPITECH PROJECT, 2021
** LIBMY
** File description:
** my_atoi.c for LIBMY
*/

#include "../includes/my.h"

int my_atoi(char *str)
{
    int nb = 0;

    for (int i = 0; str[i]; i++) {
        nb *= 10;
        nb += str[i] - '0';
    }
    return nb;
}
