/*
** EPITECH PROJECT, 2021
** LIBMY
** File description:
** my_tab_to_str.c for LIBMY
*/

#include "../includes/my.h"

char *my_tab_to_str(char **tab)
{
    char *str = NULL;
    int length = my_size_tab(tab);
    int i = 0;

    if ((str = my_malloc_str(length + 1)) == NULL)
        return NULL;
    for (int y = 0; tab[y] != NULL; y++, i++) {
        for (int x = 0; tab[y][x] != '\0'; x++, i++)
            str[i] = tab[y][x];
        if (i <= length)
            str[i] = '\n';
    }
    str[i - 1] = '\0';
    return str;
}
