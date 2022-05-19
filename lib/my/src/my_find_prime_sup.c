/*
** EPITECH PROJECT, 2021
** LIBMY
** File description:
** my_find_prime_sup.c for LIBMY
*/

#include "../includes/my.h"

int my_find_prime_sup(int nb)
{
    int i = 0;

    if (nb <= 1)
        return 0;
    for (i = 2; i <= nb / 2; i++) {
        if (nb % i == 0)
            return my_find_prime_sup(nb + 1);
    }
    return nb;
}
