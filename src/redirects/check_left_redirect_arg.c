/*
** EPITECH PROJECT, 2022
** 42sh
** File description:
** manage_left_redirect.c for 42sh
*/

#include "42sh.h"

int check_lr_next_next_index(mysh_t *mysh, int index)
{
    if (!my_strcmp(mysh->myav[index + 2], "<") && !(mysh->myac > index + 3))
        return mysh->result = my_error_return(REDIR_MISSING);
    if (mysh->myac > index + 3) {
        if (my_strcmp(mysh->myav[index + 3], "<"))
            return mysh->result = my_error_return(REDIR_AMBIGUOUS);
    }
    return 0;
}

int check_lr_next_index(mysh_t *mysh, int index)
{
    if (!my_strcmp(mysh->myav[index + 1], "<")) {
        return mysh->result = my_error_return(REDIR_MISSING);
    }
    if (mysh->myac > index + 2) {
        if (check_lr_next_next_index(mysh, index) == 84)
            return 84;
    }
    if (left_redirect(mysh, index) == 84)
        return 84;
    return 0;
}

static int check_lr_index_sub(mysh_t *mysh, int index)
{
    if (mysh->myac > index + 1) {
        if (check_lr_next_index(mysh, index) == 84)
            return 84;
    } else {
        return mysh->result = my_error_return(REDIR_MISSING);
    }
    return 0;
}

int check_lr_index(mysh_t *mysh)
{
    int index = 0;

    if ((index = my_get_tab_str_index(mysh->myav, "<")) > 0) {
        if (check_lr_index_sub(mysh, index) == 84)
            return 84;
    } else {
        if (mysh->myac >= 2)
            return mysh->result = my_error_return(NULL_CMD);
        else
            return mysh->result = my_error_return(REDIR_MISSING);
    }
    return 0;
}
