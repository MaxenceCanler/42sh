/*
** EPITECH PROJECT, 2022
** 42sh
** File description:
** manage_struct.c for 42sh
*/

#include "42sh.h"

char **create_env(void)
{
    char **myenv = NULL;

    if ((myenv = my_malloc_double_tab(myenv, 1, 1)) == NULL)
        return NULL;
    myenv[0] = NULL;
    return myenv;
}

int init_struct(mysh_t *mysh, char **env)
{
    mysh->myac = 0;
    mysh->myav = NULL;
    if (env == NULL || env[0] == NULL)
        mysh->myenv = create_env();
    else if ((mysh->myenv = my_tab_dup(env)) == NULL)
        return ERROR_CODE;
    mysh->rescue_history_loc = NULL;
    mysh->rescue_history_loc = getcwd(mysh->rescue_history_loc, BUFF_SIZE);
    mysh->result = 0;
    mysh->output = false;
    mysh->fd_out = 0;
    mysh->save_stdout = 0;
    mysh->input = false;
    mysh->fd_in = 0;
    mysh->save_stdin = 0;
    return SUCCESS_CODE;
}

int free_struct(mysh_t *mysh)
{
    int tmp_result = mysh->result;

    (mysh->rescue_history_loc) ? free(mysh->rescue_history_loc) : 0;
    (mysh->myenv) ? my_free_double_tab(mysh->myenv) : 0;
    free(mysh);
    return tmp_result;
}
