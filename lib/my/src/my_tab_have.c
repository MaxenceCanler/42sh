/*
** EPITECH PROJECT, 2021
** LIBMY
** File description:
** my_tab_have.c for LIBMY
*/

#include "../includes/my.h"

bool my_tab_have(char **tab, const char *str)
{
    for (int i = 0; tab[i]; i++) {
        if (!my_strcmp(tab[i], str))
            return true;
    }
    return false;
}
