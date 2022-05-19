/*
** EPITECH PROJECT, 2021
** my_printf
** File description:
** my_printf.c for my_printf
*/

#include "../../includes/my.h"

int my_printf(char const *str, ...)
{
    va_list list;
    int i = 0;

    va_start(list, str);
    for (i = 0; str[i]; i++) {
        if (str[i] != '%')
            my_putchar(str[i]);
        else if (str[i] == '%') {
            convert(str[i + 1], list);
            i++;
        } else
            return (84);
    }
    va_end(list);
    return (0);
}
