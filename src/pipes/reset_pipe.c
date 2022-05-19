/*
** EPITECH PROJECT, 2022
** 42sh
** File description:
** reset_redir.c for 42sh
*/

#include "42sh.h"

int reset_pipe(int fd[], pid_t pid, int pos)
{
    if (pos == LAST_PIPE) {
        close(fd[0]);
        close(fd[1]);
        waitpid(pid, NULL, 0);
    }
    return 0;
}
