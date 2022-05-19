/*
** EPITECH PROJECT, 2021
** LIBMY
** File description:
** my_putstr_error.c for LIBMY
*/

#include "../../includes/my.h"

void my_putstr_error(char const *str)
{
    write(2, str, my_strlen(str));
}
