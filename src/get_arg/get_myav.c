/*
** EPITECH PROJECT, 2022
** 42sh
** File description:
** get_myav.c for 42sh
*/

#include "42sh.h"

static void get_myav_sub(char *buffer, char **myav, int *i, int *k)
{
    int j = 0;

    if (buffer[*i] == '"') {
        for (int count = 1; buffer[*i] != '\n' && count < 2; j++) {
            myav[*k][j] = buffer[*i];
            (*i)++;
            (buffer[*i] == '"') ? count++ : 0;
        }
        myav[*k][j] = '"';
        j++;
    } else {
        for (; buffer[*i] != '\n' && buffer[*i] != ' '; j++) {
            myav[*k][j] = buffer[*i];
            (*i)++;
        }
    }
    myav[*k][j] = '\0';
    (*k)++;
}

// Add arguments from a given cleaned string into a double tab.
char **get_myav(char *buffer, int myac)
{
    char **myav = NULL;
    int k = 0;

    if ((myav = my_malloc_double_tab(myav, myac, my_strlen(buffer))) == NULL)
        return NULL;
    for (int i = 0; buffer[i] != '\n'; i++) {
        if (buffer[i] != '\n' && buffer[i] != ' ')
            get_myav_sub(buffer, myav, &i, &k);
        if (buffer[i] == '\n' && buffer[i + 1] == '\0')
            break;
    }
    myav[k] = NULL;
    return myav;
}
