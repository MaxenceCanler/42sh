/*
** EPITECH PROJECT, 2022
** 42sh
** File description:
** exec_bin.c for 42sh
*/

#include "42sh.h"

// /bin/ls should be /bin/ls: Permission denied.
// int error_bin_access(char *location)
// {
//     // if (access(location, R_OK) == 0) {
//     //     my_putstr(location);
//     //     return my_error_return(": Command not found.\n");
//     // }
//     // if (access(location, R_OK) == -1) {
//     //     my_putstr_error(location);
//     //     return my_error_return(NO_PERMISSION);
//     // }
//     return 0;
// }

void exec_bin_error(mysh_t *mysh, char *exe)
{
    mysh->result = ERROR_CODE;
    // if (error_bin_access(exe) == 0) {
        my_putstr(exe);
        my_putstr(": Command not found.\n");
    // }
    free(exe);
    exit(mysh->result);
}

int exec_bin(mysh_t *mysh)
{
    char *exe = my_strdup(mysh->myav[0]);

    mysh->result = SUCCESS_CODE;
    if (get_path(mysh) == 84) {
        exec_bin_error(mysh, exe);
        free(exe);
        return 84;
    }
    if (access(mysh->myav[0], F_OK))
        exec_bin_error(mysh, exe);
    if (execve(mysh->myav[0], mysh->myav, mysh->myenv))
        exec_bin_error(mysh, exe);
    free(exe);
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
