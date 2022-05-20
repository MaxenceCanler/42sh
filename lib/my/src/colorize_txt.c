/*
** EPITECH PROJECT, 2022
** LIBMY
** File description:
** colorize_txt.c for LIBMY
*/

#include "../includes/my.h"

void colorize(int nb_arg, ...)
{
    va_list list;

    va_start(list, nb_arg);
    for (int i = 0; i < nb_arg; i++)
        my_putstr(va_arg(list, char *));
    va_end(list);
}

void reset_colorize(void)
{
    my_putstr(COLOR_RESET);
}
