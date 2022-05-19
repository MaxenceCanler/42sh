/*
** EPITECH PROJECT, 2022
** 42sh
** File description:
** get_env.c for 42sh
*/

#include "42sh.h"

char *get_env(char *to_find, char **myenv)
{
    int to_find_len = my_strlen(to_find);

    if (myenv == NULL || myenv[0] == NULL)
        return NULL;
    for (int i = 0; myenv[i]; i++) {
        if (!my_strncmp(to_find, myenv[i], to_find_len))
            return (my_strdup(&myenv[i][to_find_len + 1]));
    }
    return NULL;
}
