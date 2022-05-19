/*
** EPITECH PROJECT, 2022
** LIBMY
** File description:
** get_str_tochar.c for LIBMY
*/

#include "../includes/my.h"

char *my_get_str_tochar(char *str, char limit, int rec)
{
    char *new_str = NULL;
    int len = my_strlen(str);
    int nb_rec = 0;
    int i = 0;

    if ((new_str = my_malloc_str(len + 1)) == NULL)
        exit(ERROR_CODE);
    for (; nb_rec < rec && str; i++) {
        (str[i] == limit) ? nb_rec++ : 0;
        if (nb_rec == rec) {
            break;
        } else {
            new_str[i] = str[i];
        }
    }
    new_str[i] = '\0';
    return new_str;
}
