/*
** EPITECH PROJECT, 2022
** 42sh
** File description:
** exec_bin.c for 42sh
*/

#include "42sh.h"

void exec_bin_error(mysh_t *mysh, char *exe)
{
    mysh->result = ERROR_CODE;
    my_putstr(exe);
    my_putstr(": Command not found.\n");
    free(exe);
    exit(mysh->result);
}

void exec_bin(mysh_t *mysh)
{
    char *exe = my_strdup(mysh->myav[0]);

    mysh->result = SUCCESS_CODE;
    get_path(mysh);
    if (access(mysh->myav[0], F_OK))
        exec_bin_error(mysh, exe);
    if (execve(mysh->myav[0], mysh->myav, mysh->myenv))
        exec_bin_error(mysh, exe);
    free(exe);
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
