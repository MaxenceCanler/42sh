/*
** EPITECH PROJECT, 2022
** LIBMY
** File description:
** my_rm_tab_lines.c for LIBMY
*/

#include "../includes/my.h"

char **my_rm_tab_lines(char **tab, int index, int nb_lines)
{
    char **tmp = NULL;
    int j = 0;
    int k = 0;

    if (my_height_double_tab(tab) < nb_lines)
        return NULL;
    tmp = malloc(sizeof(char *) * ((my_height_double_tab(tab) + 1)));
    for (int i = 0; tab[i]; i++) {
        if (i == index) {
            for (k = i; tab[k] && k < (i + nb_lines); k++);
            i = k - 1;
        } else {
            tmp[j] = my_strdup(tab[i]);
            j++;
        }
    }
    tmp[j] = NULL;
    my_free_double_tab(tab);
    return tmp;
}
