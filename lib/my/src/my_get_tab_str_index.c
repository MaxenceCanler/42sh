/*
** EPITECH PROJECT, 2022
** LIBMY
** File description:
** my_get_tab_str_index.c for LIBMY
*/

#include "../includes/my.h"

int my_get_tab_str_index(char **tab, char *str)
{
    for (int i = 0; tab[i]; i++) {
        if (!my_strcmp(tab[i], str))
            return i;
    }
    return -1;
}
