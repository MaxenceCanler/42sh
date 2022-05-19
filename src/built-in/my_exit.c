/*
** EPITECH PROJECT, 2022
** 42sh
** File description:
** my_exit.c for 42sh
*/

#include "42sh.h"

int my_exit(mysh_t *mysh)
{
    int tmp = 0;

    my_putstr("exit");
    if (mysh->myac == 1) {
        return mysh->result;
    } else if (my_str_isnum(mysh->myav[1])) {
        tmp = my_getnbr(mysh->myav[1]);
        return mysh->result = tmp;
    } else {
        my_putstr_error("exit: ");
        my_putstr_error(mysh->myav[1]);
        my_putstr_error(": numeric argument required.\n");
        return mysh->result = ERROR_CODE;
    }
}
