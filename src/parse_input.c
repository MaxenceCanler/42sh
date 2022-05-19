/*
** EPITECH PROJECT, 2022
** 42sh
** File description:
** parse_input.c for 42sh
*/

#include "42sh.h"

char *build_sub_buffer(char *buffer, int *i, char limit)
{
    char *sub_buffer = NULL;
    int k = 0;
    int i_ = (*i);

    if ((sub_buffer = my_malloc_str(my_strlen(buffer) + 2)) == NULL)
        return NULL;
    for (; buffer[i_]; i_++, k++) {
        if (buffer[i_] == limit || buffer[i_] == '\n') {
            i_--;
            break;
        }
        sub_buffer[k] = buffer[i_];
    }
    sub_buffer[k] = '\0';
    (*i) = i_ + 1;
    return sub_buffer;
}

char *my_get_str_tochar_loop(char *str, char limit, int rec, int *i)
{
    char *new_str = NULL;
    int nb_rec = 0;
    int j = 0;

    if ((new_str = my_malloc_str(my_strlen(str) + 1)) == NULL)
        return (NULL);
    for (; nb_rec < rec && str[*i]; (*i)++) {
        (str[*i] == limit) ? nb_rec++ : 0;
        if (nb_rec == rec) {
            break;
        } else {
            new_str[j] = str[*i];
            j++;
        }
    }
    new_str[j] = '\0';
    free(str);
    return new_str;
}
