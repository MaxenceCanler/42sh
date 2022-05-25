/*
** EPITECH PROJECT, 2022
** 42sh
** File description:
** manage_pipe_arg.c for 42sh
*/

#include "42sh.h"

char *get_pipe_arg(char *buffer, int *i)
{
    char *sub_buffer = NULL;
    char *tmp = NULL;

    buffer = clean_buffer(buffer);
    sub_buffer = my_get_str_tochar_loop(buffer, '|', 1, i);
    if (check_void_input(sub_buffer)) {
        free(sub_buffer);
        my_putstr_error(NULL_CMD);
        return NULL;
    }
    tmp = clean_buffer(sub_buffer);
    free(sub_buffer);
    sub_buffer = my_strdup(tmp);
    free(tmp);
    return sub_buffer;
}

int get_pipe_pos(char *buffer, bool first)
{
    int pos = 0;

    if (my_str_have(buffer, "|") && first)
        pos = FIRST_PIPE;
    if (my_str_have(buffer, "|") && !first)
        pos = MIDDLE_PIPE;
    if (!my_str_have(buffer, "|"))
        pos = LAST_PIPE;
    return pos;
}

int nbr_pipes(char *str)
{
    int n = 0;

    for (int i = 0; str[i]; i++)
        if (str[i] == '|')
            n++;
    return n;
}

// void pipe_start(data_t *d)
// {
    // pipe(d->fd);
    // d->pid = fork();
    // if (d->pid == 0) {
    //     dup2(d->fd[1], 1);
    //     close(d->fd[0]);
    //     close(d->fd[1]);
    //     d->com = str_to_word_array(d->compipe[0], " ");
    //     if (check_builtin(d))
    //         exec_builtin(d);
    //     else if (is_in_path(d)) {
    //         get_path2(d);
    //         execve(d->com[0], d->com, d->env);
    //     }
    // }
//}

// void pipe_end(data_t *d)
// {
//     pipe(d->fd2);
//     d->pid2 = fork();
//     if (d->pid2 == 0) {
//         close(d->fd[1]);
//         dup2(d->fd[0], 0);
//         d->com = str_to_word_array(d->compipe[tab_len(d->compipe) - 1], " ");
//         if (check_builtin(d))
//             exec_builtin(d);
//         else if (is_in_path(d)) {
//             get_path2(d);
//             execve(d->com[0], d->com, d->env);
//         }
//     }
//     close(d->fd[0]);
//     close(d->fd[1]);
//     waitpid(d->pid2, &d->status, 0);
// }

// void pipe_middle(data_t *d, int i)
// {
//     pipe(d->fd2);
//     d->pid3 = fork();
//     if (d->pid3 == 0) {
//         close(d->fd[1]);
//         dup2(d->fd[0], 0);
//     	dup2(d->fd2[1], 1);
//         d->com = str_to_word_array(d->compipe[i], " ");
//         if (check_builtin(d))
//             exec_builtin(d);
//         else if (is_in_path(d)) {
//             get_path2(d);
//             execve(d->com[0], d->com, d->env);
//         }
//     }
// }

void pipe_exec(mysh_t *mysh, char **buffer)
{
    //pipe_start(d);
    // for (int i = 0; buffer[i + 2]; i++) {
    //     pipe_middle(d, i + 1);
    //     close(d->fd[0]);
    //     close(d->fd[1]);
    //     d->fd[0] = d->fd2[0];
    //     d->fd[1] = d->fd2[1];
    // }
    //pipe_end(d);
}

int setup_pipe(mysh_t *mysh, char *buffer)
{
    int fd[2];
    char *sub_buffer = NULL;
    bool first = true;
    int pos = 0;

    for (int i = 0; i < my_strlen(buffer); ) {
        buffer = clean_buffer(buffer);
        if ((sub_buffer = get_pipe_arg(buffer, &i)) == NULL)
            return ERROR_CODE;
        buffer += (i);
        i = 1;
        pos = get_pipe_pos(buffer, first);
        first = false;
        do_pipe(mysh, fd, sub_buffer, pos);
        free(sub_buffer);
    }
    return 0;
}
