/*
** EPITECH PROJECT, 2022
** 42sh
** File description:
** get_myac.c for 42sh
*/

#include "sh.h"

static void get_myac_double_quotes(char *buffer, int *i, int *myac)
{
    if (buffer[*i] == '"') {
        *(myac) = *myac + 1;
        for (int count = 0; buffer[*i] && count < 2; (*i)++)
            (buffer[*i] == '"') ? count++ : 0;
    }
}

static void get_myac_sub(char *buffer, int *i)
{
    for (; buffer[(*i)] && buffer[(*i)] != ' '; (*i)++);
}

// Count number of arguments from a given cleaned string.
int get_myac(char *buffer)
{
    int myac = 0;
    int i = 0;

    while (buffer[i]) {
        get_myac_double_quotes(buffer, &i, &myac);
        if (buffer[i] != ' ') {
            get_myac_sub(buffer, &i);
            myac++;
        }
        if (buffer[i] == ' ')
            i++;
    }
    return myac;
}
