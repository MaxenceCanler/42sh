/*
** EPITECH PROJECT, 2021
** my_printf
** File description:
** conversion_specifiers.c for my_printf
*/

#include "../../includes/my.h"

static int convert_sub_sub(char aftermod, va_list list)
{
    switch (aftermod) {
        case 'X':
            my_put_nbr_base(va_arg(list, unsigned int), BASE_HEX_UP);
            return 0;
        case 'S':
            mod_s_up(va_arg(list, char *));
            return 0;
        case 'p':
            my_putstr("0x");
            my_put_nbr_base(va_arg(list, unsigned long int), BASE_HEX_LOW);
            return 0;
        default:
            my_putchar('%');
            my_putchar(aftermod);
            return 0;
    }
    return 0;
}

static int convert_sub(char aftermod, va_list list)
{
    switch (aftermod) {
        case 'b':
            my_put_nbr_base(va_arg(list, unsigned int), BASE_BIN);
            return 0;
        case 'o':
            my_put_nbr_base(va_arg(list, unsigned int), BASE_OCT);
            return 0;
        case 'u':
            my_put_nbr_base(va_arg(list, unsigned int), BASE_DEC);
            return 0;
        case 'x':
            my_put_nbr_base(va_arg(list, unsigned int), BASE_HEX_LOW);
            return 0;
        default:
            convert_sub_sub(aftermod, list);
            return 0;
    }
    return 0;
}

int convert(char aftermod, va_list list)
{
    switch (aftermod) {
        case 'd':
        case 'i':
            my_put_nbr(va_arg(list, int));
            return 0;
        case 'c':
            my_putchar(va_arg(list, int));
            return 0;
        case 's':
            my_putstr(va_arg(list, char *));
            return 0;
        default:
            convert_sub(aftermod, list);
            return 0;
    }
    return 0;
}
