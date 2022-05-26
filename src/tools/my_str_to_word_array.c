/*
** EPITECH PROJECT, 2022
** B-PSU-210-LIL-2-1-minishell2-maxence.canler
** File description:
** my_str_to_word_array
*/

#include "42sh.h"

int delimiter(char *d, char c)
{
    for (int i = 0; d[i]; i++)
        if (d[i] == c)
            return 1;
    return 0;
}

void world_fill(char *dest, char *str, char* d, int i)
{
    int c = 0;
    int temp = i;

    for (; i >= 0 && !delimiter(d, str[i]); i--, c++);
    i = temp;
    for (int j = 0; i >= 0 && !delimiter(d, str[i]); i--, j++, c--)
        dest[c - 1] = str[i];
}

int count_word(char *str, char *d)
{
    int r = 0;
    int i = 0;

    for (; str[i]; i++) {
        if (delimiter(d, str[i]))
            r++;
    }
    if (i >= 1)
        r++;
    return r;
}

int len_word(char *str, char *d, int i)
{
    int r = 0;

    for (; i >= 0 && !delimiter(d, str[i]); i--, r++);
    return r;
}

char **str_to_word_array(char *src, char *d)
{
    int n = 0;
    char *str = clean_str(src, d);
    int words = count_word(str, d);
    char **tab = malloc(sizeof(char *) * (words + 1));
    int len = 0;

    if (tab == NULL)
        return NULL;
    tab[words] = NULL;
    for (int i = 0; str[i]; i++) {
        if (delimiter(d, str[i + 1]) || str[i + 1] == 0) {
            len = len_word(str, d, i);
            tab[n] = malloc(sizeof(char) * (len + 1));
            world_fill(tab[n], str, d, i);
            tab[n][len] = 0;
            n++;
        }
    }
    free(str);
    return tab;
}
