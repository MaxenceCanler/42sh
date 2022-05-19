/*
** EPITECH PROJECT, 2021
** LIBMY
** File description:
** my_malloc_double_tab.c for LIBMY
*/

#include "../includes/my.h"

char **my_malloc_double_tab(char **tab, int height, int width)
{
    if ((tab = malloc(sizeof(char *) * (height + 1))) == NULL) {
        my_putstr_error(FAIL_MALLOC);
        return NULL;
    }
    for (int i = 0; i < height; i++) {
        if ((tab[i] = malloc(sizeof(char) * (width + 1))) == NULL) {
            my_putstr_error(FAIL_MALLOC);
            return NULL;
        }
    }
    return tab;
}
