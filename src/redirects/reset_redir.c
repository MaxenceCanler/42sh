/*
** EPITECH PROJECT, 2022
** 42sh
** File description:
** reset_process.c for 42sh
*/

#include "42sh.h"

void reset_redir(mysh_t *mysh)
{
    if (mysh->input == true) {
        close(mysh->fd_in);
        dup2(mysh->save_stdin, STDIN_FILENO);
        close(mysh->save_stdin);
        mysh->fd_in = 0;
        mysh->save_stdin = 0;
        mysh->input = false;
    }
    if (mysh->output == true) {
        close(mysh->fd_out);
        dup2(mysh->save_stdout, STDOUT_FILENO);
        close(mysh->save_stdout);
        mysh->fd_out = 0;
        mysh->save_stdout = 0;
        mysh->output = false;
    }
}
