/*
** EPITECH PROJECT, 2021
** LIBMY
** File description:
** my_isneg.c for LIBMY
*/

#include "../includes/my.h"

int my_isneg(int n)
{
    (n < 0) ? my_putchar('N') : my_putchar('P');
    return 0;
}
