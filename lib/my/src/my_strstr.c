/*
** EPITECH PROJECT, 2021
** LIBMY
** File description:
** my_strstr.c for LIBMY
*/

#include "../includes/my.h"

static int my_strstr_sub(char *str, char const *to_find, int *i)
{
    int j = 0;

    for (; str[*i] && to_find[j] && str[*i] == to_find[j]; j++)
        (*i)++;
    return j;
}

char *my_strstr(char *str, char const *to_find)
{
    char *result = my_strdup(str);
    int len = my_strlen(to_find);
    int count = 0;
    int j = 0;

    for (int i = 0; str[i] && count == 0; i++) {
        if (str[i] == to_find[0] && count == 0) {
            j = my_strstr_sub(str, to_find, &i);
            result = (j == len) ? str + (i - len) : result;
            (j == len) ? count = 1 : 0;
        }
    }
    return result;
}
