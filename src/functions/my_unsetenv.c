/*
** EPITECH PROJECT, 2022
** 42sh
** File description:
** my_unsetenv.c for 42sh
*/

#include "42sh.h"

bool check_my_unsetenv_arg(mysh_t *mysh)
{
    if (mysh->myac < 2) {
        mysh->result = my_error_return(UNSETENV_TOO_FEW_ARG);
        return false;
    }
    if (mysh->myac > 2) {
        mysh->result = my_error_return(UNSETENV_TOO_MANY_ARG);
        return false;
    }
    return true;
}

int rm_env(mysh_t *mysh, char *var_name)
{
    char **env_ = NULL;
    int y = 0;
    int y_ = 0;

    if ((env_ = malloc(sizeof(char *) *
    my_height_double_tab(mysh->myenv) + 20)) == NULL)
        return ERROR_CODE;
    for (y = 0; mysh->myenv[y]; y++) {
        if (my_strncmp(var_name, mysh->myenv[y], my_strlen(var_name))) {
            env_[y_] = my_strdup(mysh->myenv[y]);
            y_++;
        }
    }
    env_[y_] = NULL;
    replace_env(mysh, env_);
    return SUCCESS_CODE;
}

void my_unsetenv(mysh_t *mysh)
{
    char *var_name = NULL;
    char *tmp = NULL;

    mysh->result = SUCCESS_CODE;
    if ((check_my_unsetenv_arg(mysh)) == true) {
        var_name = my_strdup(mysh->myav[1]);
        if ((tmp = get_env(var_name, mysh->myenv)) != NULL) {
            mysh->result = rm_env(mysh, var_name);
            (tmp) ? free(tmp) : 0;
        }
    } else {
        mysh->result = ERROR_CODE;
    }
    free(var_name);
}
