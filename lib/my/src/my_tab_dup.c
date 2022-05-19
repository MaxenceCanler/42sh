/*
** EPITECH PROJECT, 2021
** LIBMY
** File description:
** my_tab_dup.c for LIBMY
*/

#include "../includes/my.h"

char **my_tab_dup(char **tab)
{
    char **tmp = NULL;
    int y = 0;
    int x = 0;

    if ((tmp = malloc(sizeof(char *) *
    (my_height_double_tab(tab) + 1))) == NULL)
        return NULL;
    for (; tab[y]; y++)
        tmp[y] = my_strdup(tab[y]);
    tmp[y] = NULL;
    return tmp;
}
