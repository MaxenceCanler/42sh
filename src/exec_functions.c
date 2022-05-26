/*
** EPITECH PROJECT, 2022
** 42sh
** File description:
** exec_functions.c for 42sh
*/

#include "42sh.h"

bool managed_function(char *exec)
{
    if (my_strcmp(exec, "pwd") &&
        my_strcmp(exec, "env") &&
        my_strcmp(exec, "cd") &&
        my_strcmp(exec, "setenv") &&
        my_strcmp(exec, "unsetenv") &&
        my_strcmp(exec, "echo"))
        return false;
    return true;
}

int my_commands(mysh_t *mysh)
{
    if (!my_strcmp(mysh->myav[0], "pwd"))
        my_pwd(mysh);
    if (!my_strcmp(mysh->myav[0], "env"))
        my_env(mysh);
    if (!my_strcmp(mysh->myav[0], "cd"))
        my_cd(mysh);
    if (!my_strcmp(mysh->myav[0], "setenv"))
        my_setenv(mysh);
    if (!my_strcmp(mysh->myav[0], "unsetenv"))
        my_unsetenv(mysh);
    if (!my_strcmp(mysh->myav[0], "echo"))
        my_echo(mysh);
    return SUCCESS_CODE;
}

static void use_command_no_child(mysh_t *mysh)
{
    if (managed_function(mysh->myav[0]) == true)
        my_commands(mysh);
    else
        sub_process(mysh);
}

static void use_command_child(mysh_t *mysh)
{
    if (managed_function(mysh->myav[0]) == true)
        exit(my_commands(mysh));
    else
        exec_bin(mysh);
}

int use_commands(mysh_t *mysh, bool child)
{
    if (!my_strcmp(mysh->myav[0], "exit")) {
        my_exit(mysh);
        reset_redir(mysh);
        (mysh->myav) ? my_free_double_tab(mysh->myav) : 0;
        return 1;
    }
    if (!child)
        use_command_no_child(mysh);
    else
        use_command_child(mysh);
    reset_redir(mysh);
    (mysh->myav) ? my_free_double_tab(mysh->myav) : 0;
    return SUCCESS_CODE;
}
