/*
** EPITECH PROJECT, 2021
** LIBMY
** File description:
** my_memset.c for LIBMY
*/

#include "../includes/my.h"

char *my_memset(char *str, char character, unsigned int size)
{
    for (int i = 0; i < size; i++)
        str[i] = character;
    return str;
}
