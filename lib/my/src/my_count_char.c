/*
** EPITECH PROJECT, 2022
** LIBMY
** File description:
** my_count_char.c for LIBMY
*/

#include "../includes/my.h"

int my_count_char(char *str, char to_find)
{
    int nb_char = 0;

    for (int i = 0; str[i]; i++)
        nb_char += (str[i] == to_find) ? 1 : 0;
    return nb_char;
}
