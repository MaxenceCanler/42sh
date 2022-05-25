/*
** EPITECH PROJECT, 2022
** B-PSU-210-LIL-2-1-minishell2-maxence.canler
** File description:
** clean_str
*/

#include "42sh.h"

char *str_tab(char *str)
{
    for (int i = 0; str[i]; i++) {
        if (str[i] == '\t')
            str[i] = ' ';
    }
    return str;
}

int verif_char(char c, char *d)
{
    if (delimiter(d, c))
        return 2;
    else if (c >= 32 && c <= 126)
        return 1;
    else
        return 0;
}

char *clean_str(char *str, char *d)
{
    int n = 0;
    int here;
    int next;
    int v = 0;
    char *dest;

    str = str_tab(str);
    dest = malloc(sizeof(char) * (my_strlen(str) + 1));
    for (int i = 0; str[i]; i++) {
        here = verif_char(str[i], d);
        next = verif_char(str[i + 1], d);
        if (here == 1) {
            dest[n++] = str[i];
            v = 1;
        }
        if (here == 2 && v == 1 && next == 1) {
            dest[n++] = str[i];
            v = 0;
        }
    }
    dest[n] = 0;
    return dest;
}
