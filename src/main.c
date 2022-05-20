/*
** EPITECH PROJECT, 2022
** 42sh
** File description:
** main.c for 42sh
*/

#include "42sh.h"

int main(int ac, char **av, char **env)
{
    mysh_t *mysh = NULL;

    (void)av;
    if (ac != 1)
        return my_error_return(MYSH_TOO_MANY_ARG);
    if (env == NULL || env[0] == NULL) {
        return my_error_return(NO_ENV);
    } else {
        if ((mysh = malloc(sizeof(mysh_t))) == NULL)
            return ERROR_CODE;
        if (init_struct(mysh, env)) {
            free(mysh);
            return ERROR_CODE;
        }
    }
    setup_commands(mysh);
    return free_struct(mysh);
}
