/*
** EPITECH PROJECT, 2022
** LIBMY
** File description:
** my_put_doule_int_tab.c for LIBMY
*/

#include "../../includes/my.h"

void my_put_int_double_tab(int **tab, int height, int width)
{
    for (int y = 0; y < height; y++) {
        for (int x = 0; x < (width * 2); x++)
            my_putchar('-');
        my_putchar('\n');
        my_putchar('|');
        for (int x = 0; x < width; x++) {
            my_put_nbr(tab[y][x]);
            my_putchar('|');
        }
        my_putchar('\n');
    }
    for (int x = 0; x < (width * 2); x++)
        my_putchar('-');
}
