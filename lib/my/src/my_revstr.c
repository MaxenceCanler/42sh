/*
** EPITECH PROJECT, 2021
** LIBMY
** File description:
** my_revstr.c for LIBMY
*/

#include "../includes/my.h"

char *my_revstr(char *str)
{
    char temp = 0;
    int count = (my_strlen(str) - 1);
    int temp_count = (count / 2);

    for (int i = 0; i <= temp_count; i++) {
        temp = str[i];
        str[i] = str[count];
        str[count] = temp;
        count--;
    }
    return str;
}
