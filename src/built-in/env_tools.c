/*
** EPITECH PROJECT, 2022
** 42sh
** File description:
** env_tools.c for 42sh
*/

#include "42sh.h"

char *assemble_line(char *var_name, char *new_value)
{
    char *line = NULL;
    int len_var = my_strlen(var_name);
    int len_val = 0;

    if (new_value)
        len_val = my_strlen(new_value);
    if ((line = my_malloc_str(len_var + len_val + 1)) == NULL)
        return NULL;
    my_strcpy(line, var_name);
    my_strcat(line, "=");
    if (new_value)
        my_strcat(line, new_value);
    return line;
}

void replace_env(mysh_t *mysh, char **new_env)
{
    my_free_double_tab(mysh->myenv);
    mysh->myenv = my_tab_dup(new_env);
    my_free_double_tab(new_env);
}

void repair_env_pwd(mysh_t *mysh)
{
    char *tmp = NULL;
    char *tmp_2 = NULL;

    if ((tmp = get_env("PWD", mysh->myenv)) == NULL) {
        add_env(mysh, "PWD", (tmp_2 = getcwd(tmp, BUFF_SIZE)));
        free(tmp_2);
    } else {
        free(tmp);
    }
    if ((tmp = get_env("OLDPWD", mysh->myenv)) == NULL) {
        add_env(mysh, "OLDPWD", (tmp_2 = getcwd(tmp, BUFF_SIZE)));
        free(tmp_2);
    } else {
        free(tmp);
    }
}
