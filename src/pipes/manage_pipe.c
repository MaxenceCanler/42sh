/*
** EPITECH PROJECT, 2022
** 42sh
** File description:
** manage_pipe.c for 42sh
*/

#include "42sh.h"

int manage_in_pipe(mysh_t *mysh, char *buffer, pid_t pid)
{
    pipe(mysh->fd1);
    pid = fork();
    if (pid < 0) {
        perror("fork");
        return ERROR_CODE;
    } else if (pid == 0) {
        dup2(mysh->fd1[1], 1);
        close(mysh->fd1[0]);
        close(mysh->fd1[1]);
        check_input_commands(mysh, buffer, true);
    }
    return 0;
}

int manage_middle_pipe(mysh_t *mysh, char *buffer, pid_t pid)
{
    if (pipe(mysh->fd2) < 0)
        return ERROR_CODE;
    pid = fork();
    if (pid < 0) {
        perror("fork");
        return ERROR_CODE;
    } else if (pid == 0) {
        close(mysh->fd1[1]);
        dup2(mysh->fd1[0], 0);
        dup2(mysh->fd2[1], 1);
        check_input_commands(mysh, buffer, true);
    }
    close(mysh->fd1[0]);
    close(mysh->fd1[1]);
    mysh->fd1[0] = mysh->fd2[0];
    mysh->fd1[1] = mysh->fd2[1];
    return 0;
}

int manage_out_pipe(mysh_t *mysh, char *buffer)
{
    pipe(mysh->fd2);
    mysh->pid = fork();
    if (mysh->pid < 0) {
        perror("fork");
        return ERROR_CODE;
    } else if (mysh->pid == 0) {
        close(mysh->fd1[1]);
        dup2(mysh->fd1[0], 0);
        check_input_commands(mysh, buffer, true);
    }
    close(mysh->fd1[0]);
    close(mysh->fd1[1]);
    waitpid(mysh->pid, &mysh->status, 0);
    return 0;
}

int do_pipe(mysh_t *mysh, char *buffer, int pos)
{
    pid_t pid = 0;

    if (!my_strcmp(buffer, "exit") && pos == LAST_PIPE) {
        get_arg(buffer, mysh);
        my_exit(mysh);
        reset_redir(mysh);
        (mysh->myav) ? my_free_double_tab(mysh->myav) : 0;
        return 1;
    }
    (pos == FIRST_PIPE) ? manage_in_pipe(mysh, buffer, pid) :
    (pos == MIDDLE_PIPE) ? manage_middle_pipe(mysh, buffer, pid) :
    manage_out_pipe(mysh, buffer);
    return 0;
}
