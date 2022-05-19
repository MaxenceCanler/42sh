/*
** EPITECH PROJECT, 2021
** LIBMY
** File description:
** my_strncmp.c for LIBMY
*/

#include "../includes/my.h"

int my_strncmp(char const *s1, char const *s2, int n)
{
    int i = 0;

    if (s1 == NULL || s2 == NULL)
        return -1;
    for (i = 0; s1[i] && s1[2] && i < n; i++) {
        if (s1[i] != s2[i])
            return s1[i] - s2[i];
    }
    if (i < n)
        return -1;
    return 0;
}
