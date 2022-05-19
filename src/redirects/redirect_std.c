/*
** EPITECH PROJECT, 2022
** 42sh
** File description:
** redirect_std.c for 42sh
*/

#include "42sh.h"

int redirect_input(mysh_t *mysh, char *filepath)
{
    mysh->fd_in = open(filepath, O_RDONLY);
    if (mysh->fd_in < 0) {
        perror("open");
        mysh->fd_in = 0;
        return mysh->result = ERROR_CODE;
    }
    mysh->save_stdin = dup(STDIN_FILENO);
    if (dup2(mysh->fd_in, STDIN_FILENO) == -1)
        return mysh->result = ERROR_CODE;
    mysh->input = true;
    return SUCCESS_CODE;
}

int redirect_output(mysh_t *mysh, char *filepath, bool append)
{
    if (append == true)
        mysh->fd_out = open(filepath, O_CREAT | O_RDWR | O_APPEND, 0664);
    else
        mysh->fd_out = open(filepath, O_CREAT | O_RDWR | O_TRUNC, 0664);
    if (mysh->fd_out < 0) {
        perror("open");
        mysh->fd_out = 0;
        return mysh->result = ERROR_CODE;
    }
    mysh->save_stdout = dup(STDOUT_FILENO);
    if (dup2(mysh->fd_out, STDOUT_FILENO) == -1)
        return mysh->result = ERROR_CODE;
    mysh->output = true;
    return SUCCESS_CODE;
}
