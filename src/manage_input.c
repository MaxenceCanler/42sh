/*
** EPITECH PROJECT, 2022
** 42sh
** File description:
** manage_input.c for 42sh
*/

#include "42sh.h"

void manage_ctrl_c(int sig)
{
    (void) sig;
    signal(SIGINT, manage_ctrl_c);
    my_putstr("\n$> ");
}

int get_commands(char *buffer, t_ul buff_size, mysh_t *mysh)
{
    int getline_result = 0;
    int tty = isatty(STDIN_FILENO);

    signal(SIGINT, manage_ctrl_c);
    (tty) ? manage_prompt(mysh) : 0;
    while ((getline_result = getline(&buffer, &buff_size, stdin))) {
        if (getline_result <= 0) {
            (tty) ? my_putstr("exit") : 0;
            break;
        }
        signal(SIGINT, manage_ctrl_c);
        if ((check_input_presence(mysh, buffer)) == 1)
            break;
        (tty) ? my_putchar('\n') : 0;
        (tty) ? manage_prompt(mysh) : 0;
    }
    (buffer) ? free(buffer) : 0;
    (tty) ? write(1, "\n", 1) : 0;
    return SUCCESS_CODE;
}

int setup_commands(mysh_t *mysh)
{
    t_ul buff_size = BUFF_SIZE;
    char *buffer = NULL;

    return get_commands(buffer, buff_size, mysh);
}
