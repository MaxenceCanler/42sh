/*
** EPITECH PROJECT, 2021
** LIBMY
** File description:
** my_sort_int_array.c for LIBMY
*/

#include "../includes/my.h"

static void my_sort_int_array_sub(int *array, int j)
{
    int temp = 0;

    if (array[j] > array[j + 1]) {
        temp = array[j];
        array[j] = array[j + 1];
        array[j + 1] = temp;
    }
}

void my_sort_int_array(int *array, int size)
{
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size - 1; j++)
            my_sort_int_array_sub(array, j);
    }
}
