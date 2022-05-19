/*
** EPITECH PROJECT, 2021
** LIBMY
** File description:
** my_put_nbr.c for LIBMY
*/

#include "../../includes/my.h"

static int exception(int nb)
{
    if (!nb) {
        my_putchar('0');
        return 1;
    }
    if (nb == -2147483648) {
        my_putstr("-2147483648");
        return 1;
    }
    return 0;
}

static void my_put_digit(int nb)
{
    char digit = '0';

    if (nb) {
        digit = (nb % 10) + '0';
        my_put_digit(nb / 10);
        my_putchar(digit);
    }
}

void my_put_nbr(int nb)
{
    if (exception(nb))
        return;
    if (nb < 0) {
        my_putchar('-');
        nb = -nb;
    }
    my_put_digit(nb);
}
