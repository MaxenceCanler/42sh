/*
** EPITECH PROJECT, 2021
** LIBMY
** File description:
** my_strlen.c for LIBMY
*/

#include "my.h"

int my_strlen(char const *str)
{
    int i = 0;

    for (; str[i]; i++);
    return i;
}
