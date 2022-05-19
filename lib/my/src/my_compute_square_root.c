/*
** EPITECH PROJECT, 2021
** LIBMY
** File description:
** my_compute_square_root.c for LIBMY
*/

#include "../includes/my.h"

int my_compute_square_root(int nb)
{
    int sr = 0;

    for (sr = 0; sr * sr <= nb; sr++) {
        if (sr * sr == nb)
            return sr;
    }
    return 0;
}
