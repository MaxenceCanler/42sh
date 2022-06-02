/*
** EPITECH PROJECT, 2022
** 42sh
** File description:
** clean_buffer.c for 42sh
*/

#include "sh.h"

static int clean_buffer_char(char *buffer, char *tmp, int *i, int *j)
{
    if (buffer[*i] == '"') {
        for (int count = 0; count < 2; (*i)++) {
            tmp[*j] = buffer[*i];
            (*j)++;
            (buffer[*i] == '"') ? count++ : 0;
            if (buffer[*i] == '\0')
                return my_error_return(MISSING_QUOTE);
        }
    }
    if (buffer[*i] != '"' && buffer[*i] != ' ' && buffer[*i] != '\t') {
        for (; buffer[*i] && buffer[*i] != ' ' && buffer[*i] != '\t'; (*i)++) {
            tmp[*j] = buffer[*i];
            (*j)++;
        }
    }
    return 0;
}

static int clean_buffer_space(char *buffer, char *tmp, int *i, int *j)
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
    return 0;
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
        if (clean_buffer_char(buffer, tmp, &i, &j) == 84)
            return NULL;
        clean_buffer_space(buffer, tmp, &i, &j);
    }
    return tmp;
}

static void clean_op_sub(char *str, int *i, char op)
{
    for (; str[(*i)] == op || str[(*i)] == ' ' || str[(*i)] == '\t'; (*i)++);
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
            clean_op_sub(str, &i, op);
            i--;
        }
    }
    tmp[j] = '\0';
    (str) ? free(str) : 0;
    return tmp;
}
