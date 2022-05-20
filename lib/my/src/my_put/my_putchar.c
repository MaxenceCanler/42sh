/*
** EPITECH PROJECT, 2021
** LIBMY
** File description:
** my_putchar.c for LIBMY
*/

#include "my.h"

void my_putchar(char c)
{
    write(1, &c, 1);
}
