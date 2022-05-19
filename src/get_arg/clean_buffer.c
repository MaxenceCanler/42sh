/*
** EPITECH PROJECT, 2022
** 42sh
** File description:
** clean_buffer.c for 42sh
*/

#include "42sh.h"

static void clean_buffer_char(char *buffer, char *tmp, int *i, int *j)
{
    if (buffer[*i] == '"') {
        for (int count = 0; count < 2; (*i)++) {
            tmp[*j] = buffer[*i];
            (*j)++;
            (buffer[*i] == '"') ? count++ : 0;
            (buffer[*i] == '\0') ? exit(84) : 0;
        }
    }
    if (buffer[*i] != '"' && buffer[*i] != ' ' && buffer[*i] != '\t') {
        for (; buffer[*i] && buffer[*i] != ' ' && buffer[*i] != '\t'; (*i)++) {
            tmp[*j] = buffer[*i];
            (*j)++;
        }
    }
}

static void clean_buffer_space(char *buffer, char *tmp, int *i, int *j)
{
    if (buffer[*i] == ' ' || buffer[*i] == '\t') {
        for (; buffer[*i] == ' ' || buffer[*i] == '\t'; (*i)++);
        if (buffer[*i] == '\0') {
            tmp[*j] = '\0';
        } else if (buffer[*i] == '\n' && buffer[(*i) + 1] == '\0') {
            tmp[*j] = '\n';
        } else {
            tmp[*j] = ' ';
            (*j)++;
        }
    }
    tmp[*j] = '\0';
}

// Remove extra spaces from a given string.
char *clean_buffer(char *buffer)
{
    char *tmp = NULL;
    int i = 0;
    int j = 0;

    if ((tmp = my_malloc_str(my_strlen(buffer))) == NULL)
        return NULL;
    for (; buffer[i] == ' ' || buffer[i] == '\t'; i++);
    while (buffer[i] != '\0') {
        clean_buffer_char(buffer, tmp, &i, &j);
        clean_buffer_space(buffer, tmp, &i, &j);
    }
    return tmp;
}

char *clean_op(char *str, char op)
{
    char *tmp = NULL;
    int j = 0;

    if ((tmp = my_malloc_str(my_strlen(str))) == NULL)
        return NULL;
    for (int i = 0; str[i]; i++, j++) {
        tmp[j] = str[i];
        if (str[i] == op) {
            for (; str[i] == op || str[i] == ' ' || str[i] == '\t'; i++);
            i--;
        }
    }
    tmp[j] = '\0';
    (str) ? free(str) : 0;
    return tmp;
}
