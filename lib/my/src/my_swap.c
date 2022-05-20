/*
** EPITECH PROJECT, 2021
** LIBMY
** File description:
** my_swap.c for LIBMY
*/

#include "my.h"

void my_swap(int *a, int *b)
{
    int temp = *a;

    *a = *b;
    *b = temp;
    return;
}
