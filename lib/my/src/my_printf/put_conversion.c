/*
** EPITECH PROJECT, 2021
** my_printf
** File description:
** put_conversion.c for my_printf
*/

#include "../../includes/my.h"

static void mod_s_up_sub(char c)
{
    if (c >= 0 && c < 7) {
        my_putstr("00");
        my_put_nbr(c);
    } else if (c > 7 && c < 32) {
        my_putchar('0');
        my_put_nbr_base(c, BASE_OCT);
    } else {
        my_putstr("177");
    }
}

int mod_s_up(char *str)
{
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] < 32 || str[i] >= 127) {
            my_putchar('\\');
            mod_s_up_sub(str[i]);
        } else if (str[i] >= 32 && str[i] < 127) {
            my_putchar(str[i]);
        } else {
            return 84;
        }
    }
    return 0;
}

int my_unsigned_intlen(unsigned int nb, int base_len)
{
    int i = 0;

    if (nb == 0)
        return 1;
    for (; nb != 0; i++)
        nb /= base_len;
    return i;
}

int my_put_nbr_base(unsigned int nb, char *base)
{
    int base_len = my_strlen(base);
    char *tmp = NULL;
    char digit = '0';
    int i = 0;

    if ((tmp = my_malloc_str(my_unsigned_intlen(nb, base_len) + 1)) == NULL)
        return 84;
    if (nb == 0) {
        tmp[i] = base[0];
    } else {
        for (; nb; i++) {
            digit = base[nb % base_len];
            nb /= base_len;
            tmp[i] = digit;
        }
    }
    tmp[i] = '\0';
    my_putstr(my_revstr(tmp));
    free(tmp);
    return 0;
}
