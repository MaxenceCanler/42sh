/*
** EPITECH PROJECT, 2022
** 42sh
** File description:
** env.c for 42sh
*/

#include "42sh.h"

void my_env(mysh_t *mysh)
{
    mysh->result = SUCCESS_CODE;
    if (mysh->myac == 1) {
        for (t_ui i = 0; mysh->myenv && mysh->myenv[i]; i++)
            my_printf("%s\n", mysh->myenv[i]);
    } else {
        mysh->result = my_error_return(ENV_TOO_MANY_ARG);
    }
    return;
}
