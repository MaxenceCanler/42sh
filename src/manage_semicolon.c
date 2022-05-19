/*
** EPITECH PROJECT, 2022
** 42sh
** File description:
** manage_semicolon.c for 42sh
*/

#include "42sh.h"

int setup_semicolon(mysh_t *mysh, char *buffer)
{
    int act_nb_semicolon = 0;
    int nb_semicolon = 0;
    char *tmp = NULL;

    if ((tmp = clean_op(buffer, ';')) == NULL)
        return ERROR_CODE;
    nb_semicolon = my_count_char(tmp, ';');
    for (int i = 0; i <= nb_semicolon; i++, act_nb_semicolon++) {
        if (do_semicolon(mysh, tmp, &act_nb_semicolon) == 1) {
            (tmp) ? free(tmp) : 0;
            return 1;
        }
    }
    (tmp) ? free(tmp): 0;
    return SUCCESS_CODE;
}

int do_semicolon(mysh_t *mysh, char *buffer, int *act_nb_semicolon)
{
    char *sub_buffer = NULL;
    char *cleaned_sub_buffer = NULL;

    if ((sub_buffer = build_sub_buffer(buffer, act_nb_semicolon, ';')) == NULL)
        return ERROR_CODE;
    if (!check_void_input(sub_buffer)) {
        sub_buffer = my_strcat(sub_buffer, "\n");
        cleaned_sub_buffer = clean_buffer(sub_buffer);
        (sub_buffer) ? free(sub_buffer) : 0;
        if (check_input_pipe(mysh, cleaned_sub_buffer) == 1)
            return 1;
        return SUCCESS_CODE;
    }
    (sub_buffer) ? free(sub_buffer) : 0;
    return SUCCESS_CODE;
}
