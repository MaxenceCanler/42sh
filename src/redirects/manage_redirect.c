/*
** EPITECH PROJECT, 2022
** 42sh
** File description:
** manage_redirect.c for 42sh
*/

#include "42sh.h"

int left_redirect(mysh_t *mysh, int index)
{
    char *tmp = my_strdup(mysh->myav[index]);
    char *pathfile = my_strdup(mysh->myav[index + 1]);

    mysh->myav = my_rm_tab_lines(mysh->myav, index, 2);
    mysh->myac = mysh->myac - 2;
    if (my_strlen(tmp) == 2) {
        (tmp) ? free(tmp) : 0;
        // TO DO : <<
        my_printf("COUCOU FAUT FAIRE LES << ICI !\n");
    } else {
        (tmp) ? free(tmp) : 0;
        if (redirect_input(mysh, pathfile) == 84) {
            (pathfile) ? free(pathfile) : 0;
            return 84;
        }
    }
    (pathfile) ? free(pathfile) : 0;
    return 0;
}

int right_redirect(mysh_t *mysh, int index)
{
    char *tmp = my_strdup(mysh->myav[index]);
    char *pathfile = my_strdup(mysh->myav[index + 1]);

    mysh->myav = my_rm_tab_lines(mysh->myav, index, 2);
    mysh->myac = mysh->myac - 2;
    if (my_strlen(tmp) == 2) {
        (tmp) ? free(tmp) : 0;
        if (redirect_output(mysh, pathfile, true) == 84) {
            (pathfile) ? free(pathfile) : 0;
            return 84;
        }
    } else {
        (tmp) ? free(tmp) : 0;
        if (redirect_output(mysh, pathfile, false) == 84) {
            (pathfile) ? free(pathfile) : 0;
            return 84;
        }
    }
    (pathfile) ? free(pathfile) : 0;
    return 0;
}

int check_left_redirect(mysh_t *mysh, char *tmp)
{
    if (my_str_have(tmp, "<")) {
        if (check_lr_index(mysh) == 84) {
            (tmp) ? free(tmp) : 0;
            reset_redir(mysh);
            (mysh->myav) ? my_free_double_tab(mysh->myav) : 0;
            return 84;
        }
    }
    return 0;
}

int check_right_redirect(mysh_t *mysh, char *tmp)
{
    if (my_str_have(tmp, ">")) {
        if (check_rr_index(mysh) == 84) {
            (tmp) ? free(tmp) : 0;
            reset_redir(mysh);
            (mysh->myav) ? my_free_double_tab(mysh->myav) : 0;
            return 84;
        }
    }
    return 0;
}
