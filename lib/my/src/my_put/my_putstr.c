/*
** EPITECH PROJECT, 2021
** LIBMY
** File description:
** my_putstr.c for LIBMY
*/

#include "../../includes/my.h"

void my_putstr(char const *str)
{
    write(1, str, my_strlen(str));
}
