/*
** EPITECH PROJECT, 2022
** LIBMY
** File description:
** my_str_have.c for LIBMY
*/

#include "../includes/my.h"

static int my_str_have_sub(char const *str, char const *to_find, int i)
{
    int j = 0;
    int len = my_strlen(to_find);

    if (str[i] == to_find[0]) {
        for (; str[i] == to_find[j] && str[i] && to_find[j] && j <= len; i++)
            j++;
        if (j == len)
            return 1;
        j = 0;
    }
    return 0;
}

int my_str_have(char const *str, char const *to_find)
{
    for (int i = 0; str[i]; i++) {
        if (my_str_have_sub(str, to_find, i) == 1)
            return 1;
    }
    return 0;
}
