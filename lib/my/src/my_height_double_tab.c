/*
** EPITECH PROJECT, 2021
** LIBMY
** File description:
** my_height_double_tab.c for LIBMY
*/

#include "../includes/my.h"

int my_height_double_tab(char **tab)
{
    int i = 0;

    for (; tab[i]; i++);
    return i;
}
