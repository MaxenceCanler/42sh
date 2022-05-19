/*
** EPITECH PROJECT, 2021
** LIBMY
** File description:
** my_str_to_tab.c for LIBMY
*/

#include "../includes/my.h"

int nb_lines(char *str, char delim)
{
    int nb_lines = 0;

    for (int i = 0; str[i]; i++) {
        if (str[i] == delim || str[i + 1] == '\0')
            nb_lines++;
    }
    return nb_lines;
}

char **my_str_to_tab(char *str, char **tab, char delim)
{
    int y = 0;
    int x = 0;

    if ((tab = my_malloc_double_tab(tab, nb_lines(str, delim) + 1,
    my_strlen(str) + 1)) == NULL)
        return NULL;
    for (int i = 0; str[i]; i++) {
        for (x = 0; str[i] != '\0' && str[i] != delim; i++, x++)
            tab[y][x] = str[i];
        if (str[i] == delim || str[i] == '\0') {
            tab[y][x] = '\0';
            y++;
        }
        if (str[i] == '\0')
            break;
    }
    tab[y] = NULL;
    return tab;
}
