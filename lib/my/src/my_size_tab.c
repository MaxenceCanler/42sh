/*
** EPITECH PROJECT, 2021
** LIBMY
** File description:
** my_size_tab.c for LIBMY
*/

#include "../includes/my.h"

int my_size_tab(char **tab)
{
    int size = 0;

    for (int y = 0; tab[y] != NULL; y++)
        size += (my_strlen(tab[y]) + 1);
    return size;
}
