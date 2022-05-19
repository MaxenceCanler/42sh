/*
** EPITECH PROJECT, 2021
** LIBMY
** File description:
** my_put_double_tab.c for LIBMY
*/

#include "../../includes/my.h"

void my_put_double_tab(char **tab)
{
    for (int i = 0; tab[i] != NULL; i++) {
        my_putstr(tab[i]);
        my_putchar('\n');
    }
}
