/*
** EPITECH PROJECT, 2022
** 42sh
** File description:
** manage_pipe_arg.c for 42sh
*/

#include "42sh.h"

char *get_pipe_arg(char *buffer, int *i)
{
    char *sub_buffer = NULL;
    char *tmp = NULL;

    buffer = clean_buffer(buffer);
    sub_buffer = my_get_str_tochar_loop(buffer, '|', 1, i);
    if (check_void_input(sub_buffer)) {
        free(sub_buffer);
        my_putstr_error(NULL_CMD);
        return NULL;
    }
    tmp = clean_buffer(sub_buffer);
    free(sub_buffer);
    sub_buffer = my_strdup(tmp);
    free(tmp);
    return sub_buffer;
}

int get_pipe_pos(char *buffer, bool first)
{
    int pos = 0;

    if (my_str_have(buffer, "|") && first)
        pos = FIRST_PIPE;
    if (my_str_have(buffer, "|") && !first)
        pos = MIDDLE_PIPE;
    if (!my_str_have(buffer, "|"))
        pos = LAST_PIPE;
    return pos;
}

int setup_pipe(mysh_t *mysh, char *buffer)
{
    int fd[2];
    char *sub_buffer = NULL;
    bool first = true;
    int pos = 0;

    for (int i = 0; i < my_strlen(buffer); ) {
        buffer = clean_buffer(buffer);
        if ((sub_buffer = get_pipe_arg(buffer, &i)) == NULL)
            return ERROR_CODE;
        buffer += (i);
        i = 1;
        pos = get_pipe_pos(buffer, first);
        first = false;
        do_pipe(mysh, fd, sub_buffer, pos);
        free(sub_buffer);
    }
    return 0;
}
