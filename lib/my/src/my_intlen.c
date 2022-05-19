/*
** EPITECH PROJECT, 2021
** LIBMY
** File description:
** my_intlen.c for LIBMY
*/

#include "../includes/my.h"

int my_intlen(int nb)
{
    int i = 0;

    if (nb == 0)
        return 1;
    if (nb < 0)
        i++;
    for (; nb != 0; i++)
        nb /= 10;
    return i;
}
