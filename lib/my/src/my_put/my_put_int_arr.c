/*
** EPITECH PROJECT, 2021
** LIBMY
** File description:
** my_put_int_arr.c for LIBMY
*/

#include "../../includes/my.h"

void my_put_int_arr(int *arr, int size)
{
    for (int i = 0; i < size; i++) {
        my_put_nbr(arr[i]);
        if (i + 1 < size)
            my_putchar(' ');
    }
}
