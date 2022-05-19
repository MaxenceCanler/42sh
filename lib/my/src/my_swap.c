/*
** EPITECH PROJECT, 2021
** LIBMY
** File description:
** my_swap.c for LIBMY
*/

#include "../includes/my.h"

void my_swap(int *a, int *b)
{
    int temp = *a;

    *a = *b;
    *b = temp;
    return;
}
