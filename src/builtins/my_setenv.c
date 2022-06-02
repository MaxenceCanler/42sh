/*
** EPITECH PROJECT, 2022
** 42sh
** File description:
** my_setenv.c for 42sh
*/

#include "sh.h"

bool check_my_setenv_arg(mysh_t *mysh)
{
    if (mysh->myac < 2) {
        my_env(mysh);
        return false;
    }
    if (mysh->myac > 3) {
        mysh->result = my_error_return(SETENV_TOO_MANY_ARG);
        return false;
    }
    if (!my_char_isletter(mysh->myav[1][0])) {
        mysh->result = my_error_return(SETENV_NO_LET);
        return false;
    }
    if (!my_str_isalphanum(mysh->myav[1])) {
        my_putstr_error(SETENV_NO_ALPHANUM_1);
        mysh->result = my_error_return(SETENV_NO_ALPHANUM_2);
        return false;
    }
    return true;
}

void add_env_sub(char **env_, char *line, bool presence, int y)
{
    if (presence == false) {
        env_[y] = my_strdup(line);
        y++;
    }
    env_[y] = NULL;
    free(line);
}

int add_env(mysh_t *mysh, char *var_name, char *new_value)
{
    char **env_ = NULL;
    char *line = assemble_line(var_name, new_value);
    bool presence = false;
    int y = 0;

    if ((env_ = malloc(sizeof(char *) *
    (my_height_double_tab(mysh->myenv) + 2))) == NULL)
        return ERROR_CODE;
    for (; mysh->myenv[y]; y++) {
        if (!my_strncmp(var_name, mysh->myenv[y], my_strlen(var_name))) {
            env_[y] = my_strdup(line);
            presence = true;
        } else {
            env_[y] = my_strdup(mysh->myenv[y]);
        }
    }
    add_env_sub(env_, line, presence, y);
    replace_env(mysh, env_);
    return SUCCESS_CODE;
}

void my_setenv(mysh_t *mysh)
{
    char *var_name = NULL;
    char *new_value = NULL;

    mysh->result = SUCCESS_CODE;
    if ((check_my_setenv_arg(mysh)) == true) {
        var_name = my_strdup(mysh->myav[1]);
        if (mysh->myac == 3)
            new_value = my_strdup(mysh->myav[2]);
        mysh->result = add_env(mysh, var_name, new_value);
        (var_name) ? free(var_name) : 0;
        (new_value) ? free(new_value) : 0;
    }
}
