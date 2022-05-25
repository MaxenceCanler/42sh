/*
** EPITECH PROJECT, 2022
** 42sh
** File description:
** exec_bin.c for 42sh
*/

#include "42sh.h"

int error_bin_access(char *exe, char *name)
{
    DIR  *dip;

    if ((dip = opendir(exe)) != NULL) {
        closedir(dip);
        my_putstr_error(name);
        return my_error_return(NO_PERMISSION);
    }
    if (access(exe, F_OK)) {
        my_putstr_error(name);
        return my_error_return(NO_CMD);
    }
    return 0;
}

void exec_bin_error(mysh_t *mysh, char *exe)
{
    if (error_bin_access(mysh->myav[0], exe)) {
        free(exe);
        exit(mysh->result = ERROR_CODE);
    }
}

int exec_bin(mysh_t *mysh)
{
    char *exe = my_strdup(mysh->myav[0]);

    mysh->result = SUCCESS_CODE;
    get_path(mysh);
    exec_bin_error(mysh, exe);
    free(exe);
    execve(mysh->myav[0], mysh->myav, mysh->myenv);
    return 0;
}

int sub_process(mysh_t *mysh)
{
    pid_t pid = 0;
    int status = 0;

    pid = fork();
    if (pid == -1) {
        perror("fork");
    } else if (pid > 0) {
        waitpid(pid, &status, 0);
        kill(pid, SIGQUIT);
    } else {
        exec_bin(mysh);
    }
    return SUCCESS_CODE;
}
