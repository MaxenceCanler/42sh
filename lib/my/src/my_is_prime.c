/*
** EPITECH PROJECT, 2021
** LIBMY
** File description:
** my_is_prime.c for LIBMY
*/

#include "../includes/my.h"

int my_is_prime(int nb)
{
    if (nb < 1)
        return 0;
    for (int i = 2; i <= nb / 2; i++) {
        if (nb % i == 0)
            return 0;
    }
    return 1;
}
