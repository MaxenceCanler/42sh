/*
** EPITECH PROJECT, 2021
** 42sh
** File description:
** struct.h for 42sh
*/

#ifndef _STRUCT_H_
    #define _STRUCT_H_

    #include <stdbool.h>

typedef struct mysh_s {
    int myac;
    char **myav;
    char **myenv;
    char *rescue_history_loc;
    int result;
    bool input;
    int fd1[2];
    int save_stdin;
    bool output;
    int fd2[2];
    int fd_in;
    int fd_out;
    int save_stdout;
    int pid;
    int status;
} mysh_t;

#endif // !_STRUCT_H_
