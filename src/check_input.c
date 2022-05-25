/*
** EPITECH PROJECT, 2022
** 42sh
** File description:
** check_input.c for 42sh
*/

#include "42sh.h"

int check_input_commands(mysh_t *mysh, char *tmp, bool child)
{
    if (not_managed(tmp)) {
        (tmp) ? free(tmp) : 0;
        return 0;
    }
    get_arg(tmp, mysh);
    if (check_left_redirect(mysh, tmp) == 84)
        return 0;
    if (check_right_redirect(mysh, tmp) == 84)
        return 0;
    (tmp) ? free(tmp) : 0;
    return use_commands(mysh, child);
}

int check_input_pipe(mysh_t *mysh, char *tmp)
{
    if (my_str_have(tmp, "|")) {
        return setup_pipe(mysh, tmp);
    }
    else
        return check_input_commands(mysh, tmp, false);
}

// int check_input_logical_op(mysh_t *mysh, char *tmp)
// {
//     if (my_str_have(tmp, "&&") || my_str_have(tmp, "||"))
//         return setup_logical_op(mysh, tmp);
//     else
//         return check_input_pipe(mysh, tmp);
// }

int check_input_semicolon(mysh_t *mysh, char *buffer)
{
    if (my_str_have(buffer, ";"))
        return setup_semicolon(mysh, buffer);
    else
        return check_input_pipe(mysh, buffer); //input_logical_op
}

int check_optional_input(mysh_t *mysh, char *buffer)
{
    char *history = NULL;

    if (buffer[0] == '!' && buffer[1] == '\n' && my_strlen(buffer) == 2) {
        if ((history = get_history(mysh)) != NULL)
            my_putstr(history);
        free(history);
        return 0;
    } else {
        save_command(mysh, buffer);
    }
    return check_input_semicolon(mysh, buffer);
}

int check_input_presence(mysh_t *mysh, char *buffer)
{
    char *tmp = NULL;

    if (!check_void_input(buffer)) {
        if ((tmp = clean_buffer(buffer)) == NULL) {
            // missing free
            return 0;
        }
        return check_optional_input(mysh, tmp);
    }
    return 0;
}
