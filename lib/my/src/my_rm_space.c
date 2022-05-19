/*
** EPITECH PROJECT, 2021
** LIBMY
** File description:
** my_rm_space.c for LIBMY
*/

#include "../includes/my.h"

char *my_rm_space(char *str)
{
    int i = 0;
    int j = 0;
    char *tmp = NULL;

    if ((tmp = my_malloc_str(my_strlen(str) + 1)) == NULL)
        return NULL;
    for (; str[i]; i++) {
        if (str[i] != ' ') {
            tmp[j] = str[i];
            j++;
        }
    }
    tmp[j] = '\0';
    return tmp;
}
