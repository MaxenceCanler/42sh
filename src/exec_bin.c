/*
** EPITECH PROJECT, 2022
** 42sh
** File description:
** exec_bin.c for 42sh
*/

#include "42sh.h"

int error_bin_access(char *exe, char *name)
{
    DIR *dip;

    if ((dip = opendir(exe)) != NULL) {
        closedir(dip);
        if (name[0] == '\0') {
            my_putstr_error(name);
            return my_error_return(NO_CMD);
        } else {
            my_putstr_error(name);
            return my_error_return(NO_PERM);
        }
    }
    if (access(exe, F_OK)) {
        my_putstr_error(name);
        return my_error_return(NO_CMD);
    }
    return 0;
}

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
    return execve(mysh->myav[0], mysh->myav, mysh->myenv);
}

int check_segfault(mysh_t *mysh, int status)
{
    if (WIFSIGNALED(status)) {
        if (WTERMSIG(status) == SIGFPE)
            my_putstr(FLOAT_EXCEPT);
        if (WTERMSIG(status) == SIGSEGV)
            my_putstr(SEGFAULT);
        if (WCOREDUMP(status))
            my_putstr(CORE_DUMP);
        return mysh->result = ERROR_CODE;
    }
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
    // if (errno == 8) {
    //     write(1, mysh->myav[0], my_strlen(mysh->myav[0]));
    //     my_putstr_error(WRONG_ARCH);
    // }
    check_segfault(mysh, status);
    return 0;
}
