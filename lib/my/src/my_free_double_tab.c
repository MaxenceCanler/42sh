/*
** EPITECH PROJECT, 2021
** LIBMY
** File description:
** my_free_double_tab.c for LIBMY
*/

#include "../includes/my.h"

void my_free_double_tab(char **tab)
{
    for (int i = 0; tab[i]; i++) {
        free(tab[i]);
        tab[i] = NULL;
    }
    free(tab);
    tab = NULL;
}
